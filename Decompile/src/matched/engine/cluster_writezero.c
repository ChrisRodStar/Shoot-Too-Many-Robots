/* Clear the second word of the supplied object and return true. */
unsigned char cluster_writezero(unsigned int *p) { p[1] = 0; return 1; }
