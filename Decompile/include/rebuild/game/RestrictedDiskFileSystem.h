#pragma once

/* Recovered layout for RestrictedDiskFileSystem from 0x0082c900, 0x0082ccb0, 0x0082ce00, 0x0082c6a0:
 *   +0x008: RdfsPath m_rootPath
 */

struct RdfsPath {
    bool StartsWith(const RdfsPath* prefix) const;
};

extern bool __cdecl RdfsHelper05(const RdfsPath* path);
extern bool __cdecl RdfsHelper09(const RdfsPath* path, int a, int b, int c, int d);

class RestrictedDiskFileSystem {
public:
    unsigned char m_pad_00[0x08];
    RdfsPath m_rootPath;

    bool BaseVfunc01(const RdfsPath* path, int arg1);
    bool BaseVfunc07(const RdfsPath* path, int arg1, int arg2);

    bool vfunc_01(const RdfsPath* path, int arg1);
    bool vfunc_05(const RdfsPath* path);
    bool vfunc_07(const RdfsPath* path, int arg1, int arg2);
    bool vfunc_09(const RdfsPath* path, int a, int b, int c, int d);
};
