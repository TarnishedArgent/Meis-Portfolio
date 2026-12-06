#!/bin/sh
echo "Sorry for the Password prompt, For some reason that my brain can't comprehend, the shell program won't run without sudo"
sleep 1
echo "."
sleep 1
echo ".."
sleep 1
echo "..."
sleep 1
echo "anywho..."
sleep 2
cd "$(dirname "$0")"
sudo ./HelloWorlds
printf "\nPress Enter to close..."
read _
