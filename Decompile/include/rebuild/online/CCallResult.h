#pragma once

/* CCallResult: a Steam callback result (template instantiation).
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Non-virtual members
 *   0x007b3170 vfunc_02   returns 4
 */

class CCallResult {
 public:
    int vfunc_02();
};