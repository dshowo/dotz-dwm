
xset r rate 230 30
slstatus &
feh --bg-scale /home/akwer/Wallpapers/snowy-town1.png
xrandr --output HDMI-0 --mode 1920x1080 --rate 75
gentoo-pipewire-launcher &

exec dbus-launch --exit-with-session dwm
