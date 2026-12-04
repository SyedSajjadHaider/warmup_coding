#!/usr/bin/env bash

echo "Enter cohice"
read a

case "$a" in
	start)
		echo "starting service"
		;;
	stop)
		echo "Stopping service"
		;;
	pause)
		echo "Pausing service"
		;;
esac

