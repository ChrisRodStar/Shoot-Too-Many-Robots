/* Initialize two consecutive words to 0x20 and 0x10. */
void cluster_writepair(unsigned int *p) { p[0] = 0x20; p[1] = 0x10; }
