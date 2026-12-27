/* Copyright (c) 1987, 1988, 1991  Stanley T. Shebs. */
/* This program may be used, copied, modified, and redistributed freely */
/* for noncommercial purposes, so long as this notice remains intact. */

/* Random utilities not classifiable elsewhere. Most are not xconq-specific. */

/* Forward definitions, in the order that they were required by other code. */

#include <stdio.h>

void case_panic(char *str, int var);
int randomMax(int max);
char *read_line(FILE *fp);
char *copy_string(char *str);

