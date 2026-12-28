/* compiler: 1.2/base */
/* func_020eb908 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef u32 NNSGfdTexKey;
typedef u32 NNSGfdPlttKey;
typedef struct NNSG3dResFileHeader NNSG3dResFileHeader;
typedef struct NNSG3dResTex NNSG3dResTex;
typedef struct NNSG3dResMdlSet NNSG3dResMdlSet;

typedef struct {
    u8 unk_00[8];
    NNSG3dResFileHeader *resFile;
} Res;

typedef struct {
    Res *res;
    u32 f4;
    u32 f8;
} Slot;

typedef struct {
    u16 f0;
    s16 cur;                    /* 0x002 */
    u8 unk_04[0x130];
    Slot slots[3];              /* 0x134 */
    u8 pad158[0x44];
    NNSGfdTexKey texKey[3];     /* 0x19c */
    NNSGfdPlttKey plttKey[3];   /* 0x1a8 */
} Mgr;

extern NNSG3dResTex *func_02077ac8(NNSG3dResFileHeader *resFile);
extern u32 func_02073a78(const NNSG3dResTex *tex);
extern u32 func_02073970(const NNSG3dResTex *tex);
extern void func_02073a58(NNSG3dResTex *tex, NNSGfdTexKey key, NNSGfdTexKey key4x4);
extern void func_02073968(NNSG3dResTex *tex, NNSGfdPlttKey key);
extern void func_0207397c(NNSG3dResTex *tex, BOOL exec);
extern void func_020738fc(NNSG3dResTex *tex, BOOL exec);
extern NNSG3dResMdlSet *func_02077b08(NNSG3dResFileHeader *resFile);
extern BOOL func_02073560(NNSG3dResMdlSet *mdlSet, NNSG3dResTex *tex);

static inline u32 NNS_GfdGetTexKeyAddr(NNSGfdTexKey memKey) {
    return (u32) ((0x0000FFFF & memKey) << 3);
}

static inline NNSGfdPlttKey NNS_GfdMakePlttKey(u32 addr, u32 size) {
    return ((size >> 3) << 16) | (0x0000FFFF & (addr >> 3));
}

static inline u32 NNS_GfdGetPlttKeyAddr(NNSGfdPlttKey plttKey) {
    return (u32) ((0x0000FFFF & plttKey) << 3);
}

void func_020c9244(void) {
    s16 idx;
    Res *res;
    NNSG3dResFileHeader *resFile;
    NNSG3dResTex *tex;

    idx = ((Mgr *) data_02154930)->cur;
    if (idx < 0) {
        return;
    }
    res = ((Mgr *) data_02154930)->slots[idx].res;
    if (res != NULL) {
        resFile = res->resFile;
        tex     = func_02077ac8(resFile);
        if (tex != NULL) {
            u32 texSize                           = func_02073a78(tex);
            u32 plttSize                          = func_02073970(tex);
            u32 texSizeKey                        = texSize >> 4;
            u32 texAddr                           = NNS_GfdGetTexKeyAddr(((Mgr *) data_02154930)->texKey[idx]);
            u32 plttAddr                          = NNS_GfdGetPlttKeyAddr(((Mgr *) data_02154930)->plttKey[idx]);
            ((Mgr *) data_02154930)->texKey[idx]  = (texSizeKey << 16) | (0x0000FFFF & (texAddr >> 3));
            ((Mgr *) data_02154930)->plttKey[idx] = NNS_GfdMakePlttKey(plttAddr, plttSize);
            func_02073a58(tex, ((Mgr *) data_02154930)->texKey[idx], 0);
            func_02073968(tex, ((Mgr *) data_02154930)->plttKey[idx]);
            func_0207397c(tex, TRUE);
            func_020738fc(tex, TRUE);
            func_02073560(func_02077b08(resFile), tex);
        }
    }
    ((Mgr *) data_02154930)->cur = -1;
}
