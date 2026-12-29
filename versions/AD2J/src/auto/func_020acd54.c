/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02072884 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/gfd/gfd_vramtransfer.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef s32 BOOL;
typedef struct {
    u32 type;
    const void *pSrc;
    u32 dstAddr;
    u32 szByte;
} UnkVramTransferTask;
typedef struct {
    UnkVramTransferTask *pTaskArray;
    u32 lengthOfArray;
    u16 idxFront;
    u16 idxRear;
    u16 numTasks;
    u32 totalSize;
} UnkVramTransferManager;
extern UnkVramTransferManager data_0215504c;
BOOL func_020ad24c(UnkVramTransferManager *mgr);
BOOL func_020acec4(UnkVramTransferManager *mgr);
UnkVramTransferTask *func_020acea4(UnkVramTransferManager *mgr);
BOOL func_020acd54(u32 type, u32 dstAddr, const void *pSrc, u32 szByte) {
    UnkVramTransferManager *mgr = &data_0215504c;
    UnkVramTransferTask *task;

    if (func_020ad24c(mgr)) {
        return 0;
    }
    task          = func_020acea4(mgr);
    task->type    = type;
    task->pSrc    = pSrc;
    task->dstAddr = dstAddr;
    task->szByte  = szByte;
    func_020acec4(mgr);
    mgr->totalSize += task->szByte;
    return 1;
}
