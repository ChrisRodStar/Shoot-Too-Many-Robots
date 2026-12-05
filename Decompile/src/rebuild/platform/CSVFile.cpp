#include "rebuild/platform/CSVFile.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *CSVFile::vfunc_00(unsigned int flags)
{
    CSVFile::~CSVFile();
    if (flags & 1)
        opDelete(this);
    return this;
}
