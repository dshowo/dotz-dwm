/* interval between updates (in ms) */
const unsigned int interval = 1000;

/* text to show if no value can be retrieved */
static const char unknown_str[] = "n/a";

/* maximum output string length */
#define MAXLEN 2048

static const struct arg args[] = {
    /* function      format       argument */
    { temp,          " %s°C |",   "/sys/class/hwmon/hwmon0/temp1_input" },
    { run_command,   " %s |",     "pgrep -f -i '[s]ing-box' >/dev/null && echo 'VPN on' || echo 'VPN off'" },
    { run_command,   " %s |",     "[ \"$(cat /sys/class/net/enp37s0/operstate 2>/dev/null)\" = 'up' ] && echo 'wifi on' || echo 'wifi off'" },
    { datetime,      " %s |",     "%a %-d/%-m" },
    { datetime,      " %s ",      "%H:%M" },
};
