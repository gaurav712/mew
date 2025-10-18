/* See LICENSE file for copyright and license details. */
/* Default settings; can be overriden by command line. */

static int top              = 1;                       /* -b option; if 0, appear at bottom */
static const char *fonts[]  = { "CodeNewRoman Nerd Font:size=12" }; /* -f option overrides fonts[0] */
static const char *prompt   = NULL;                    /* -p option; prompt to the left of input field */

/* Position and margin configuration */
static int position_x       = 0;                       /* -x option; horizontal position offset */
static int position_y       = 0;                       /* -y option; vertical position offset */
static int margin_top       = 5;                       /* -mt option; top margin */
static int margin_bottom    = 0;                       /* -mb option; bottom margin */
static int margin_left      = 5;                       /* -ml option; left margin */
static int margin_right     = 5;                       /* -mr option; right margin */
static int height           = 60;                      /* -h option; fixed height (0 = auto) */
static int border_radius    = 30;                      /* -br option; border radius (0 = sharp corners) */
static int border_width     = 4;                       /* -bw option; border width (0 = no border) */
static uint32_t border_color = 0xebdbb2ff;             /* -bc option; border color */
static uint32_t colors[][2] = {
	/*               fg         bg          */
	[SchemeNorm] = { 0xebdbb2ff, 0x1d2021ff },
	[SchemeSel]  = { 0x1d2021ff, 0xebdbb2ff },
	[SchemeOut]  = { 0x000000ff, 0x00ffffff },
};

/* -m option; if provided, use that output instead of default output */
static const char *output_name = NULL;

/* -l option; if nonzero, use vertical list with given number of lines */
static unsigned int lines      = 0;  /* Disabled - always use horizontal list */

/*
 * Characters not considered part of a word while deleting words
 * for example: " /?\"&[]"
 */
static const char worddelimiters[] = " ";
