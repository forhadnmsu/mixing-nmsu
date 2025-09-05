#!/bin/bash
DS=$1
RUN=$2
FN_RAW=$3
FN_REC=$4
N_EVT=$5

if [ -z "$CONDOR_DIR_INPUT" -o -z "$CONDOR_DIR_OUTPUT" ] ; then
    echo "!ERROR!  CONDOR_DIR_INPUT/OUTPUT is undefined.  Abort."
    exit 1
fi
echo "INPUT  = $CONDOR_DIR_INPUT"
echo "OUTPUT = $CONDOR_DIR_OUTPUT"
echo "HOST   = $HOSTNAME"
echo "PWD    = $PWD"

tar xzf $CONDOR_DIR_INPUT/input.tar.gz

ls /cvmfs/seaquest.opensciencegrid.org/seaquest

if [ ! -e /cvmfs/seaquest.opensciencegrid.org/seaquest ]; then
    echo "!ERROR! CVMFS repo seaquest.opensciencegrid.org not available."
    echo "Check your jobsub_submit command for --bind /cvmfs:/cvmfs or --cvmfs seaquest.opensciencegrid.org"
    exit 0
fi


source setup.sh
echo "E906_SOFTWARE = $E906_SOFTWARE"

echo "Checking CVMFS mount..."
ls /cvmfs/seaquest.opensciencegrid.org/seaquest/software/AL9/seaquest/ktracker/inc



mkdir -p $DIR_INST/include
if [ -d /cvmfs/seaquest.opensciencegrid.org/seaquest/software/AL9/seaquest/ktracker202508/inc ]; then
    cp -r /cvmfs/seaquest.opensciencegrid.org/seaquest/software/AL9/seaquest/ktracker202508/inc/* $DIR_INST/include/
else
    echo "WARNING: CVMFS ktracker202508 headers not found — relying on local copy if present."
fi

# Prepend to ROOT_INCLUDE_PATH so our local copy is searched first
export ROOT_INCLUDE_PATH=$DIR_INST/include:$KTRACKER_INCLUDE:$ROOT_INCLUDE_PATH

echo "Checking CVMFS mount..."
ls /cvmfs/seaquest.opensciencegrid.org/seaquest || echo "WARNING: CVMFS repo not mounted."




touch timestamp.txt
time root.exe -b -l -q "AnaStep1.C(\"$DS\", $RUN, \"$CONDOR_DIR_INPUT/$FN_RAW\", \"$CONDOR_DIR_INPUT/$FN_REC\", $N_EVT)"
RET=$?
if [ $RET -ne 0 ] ; then
    echo "Error in Fun4All.C: $RET"
    exit $RET
fi

find . -mindepth 1 -maxdepth 1 -newer timestamp.txt -exec mv {} $CONDOR_DIR_OUTPUT \;

echo "exec-step1-sub.sh finished!"
