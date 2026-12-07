#pragma once

/* CSVTableMember: polymorphic helper object at +0x4 whose destructor is out
 * of line at 0x00836f40. */
struct CSVTableMember {
    virtual ~CSVTableMember();
};

/* CSVTable.
 * Provenance: deleting destructor at 0x00836fa0 resets vptr 0xa1f770,
 * destroys the member at +0x4 (0x00836f40), then operator deletes. */
class CSVTable {
public:
    virtual ~CSVTable();

    CSVTableMember m_member;        /* +0x004 */
};
