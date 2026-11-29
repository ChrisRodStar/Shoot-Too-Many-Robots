/* This tail jump preserves the CRT intrinsic's x87 input; the C prototype
   is a code-generation surrogate, not a claim about its calling convention. */
__declspec(dllimport) double __cdecl imported_sqrt(void);
double __cdecl FUN_0083e298(void) { return imported_sqrt(); }
