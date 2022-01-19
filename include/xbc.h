#ifdef CONFIG_XBC
#include <../lib/libxbc/libxbc.h>
#else
#define addBootConfigParameters(a, b, c, d) (-1)
#endif
