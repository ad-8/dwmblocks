// Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/		/*Update Interval*/	/*Update Signal*/
	{"", "~/syscfg/openbsd/scripts/weather.janet dwm",      600,	0},
	{"", "~/syscfg/openbsd/scripts/status.janet backlight",  30,	0},
	{"", "~/syscfg/openbsd/scripts/status.janet volume",      5,	0},
	{"", "~/syscfg/openbsd/scripts/status.janet vpn",        30,	0},
	{"", "~/syscfg/openbsd/scripts/status.janet battery",    20,	0},
	{"", "~/syscfg/openbsd/scripts/status.janet datetime",    1,	0},
};

// sets delimiter between status commands. NULL character ('\0') means no delimiter.
static char delim[] = " | ";
static unsigned int delimLen = 5;
