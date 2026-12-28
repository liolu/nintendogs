/* compiler: 1.2/base */
/* func_020eb908_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_04[0x13c];
    Slot slots[3];              /* 0x134 */
    u8 pad158[0x44];
    NNSGfdTexKey texKey[3];     /* 0x19c */
    NNSGfdPlttKey plttKey[3];   /* 0x1a8 */
} Mgr;

extern NNSG3dResTex *func_02073924(NNSG3dResFileHeader *resFile);
extern u32 func_0206f8d4(const NNSG3dResTex *tex);
extern u32 func_0206f7cc(const NNSG3dResTex *tex);
extern void func_0206f8b4(NNSG3dResTex *tex, NNSGfdTexKey key, NNSGfdTexKey key4x4);
extern void func_0206f7c4(NNSG3dResTex *tex, NNSGfdPlttKey key);
extern void func_0206f7d8(NNSG3dResTex *tex, BOOL exec);
extern void func_0206f758(NNSG3dResTex *tex, BOOL exec);
extern NNSG3dResMdlSet *func_02073964(NNSG3dResFileHeader *resFile);
extern BOOL func_0206f3bc(NNSG3dResMdlSet *mdlSet, NNSG3dResTex *tex);

static inline u32 NNS_GfdGetTexKeyAddr(NNSGfdTexKey memKey) {
    return (u32) ((0x0000FFFF & memKey) << 3);
}

static inline NNSGfdPlttKey NNS_GfdMakePlttKey(u32 addr, u32 size) {
    return ((size >> 3) << 16) | (0x0000FFFF & (addr >> 3));
}

static inline u32 NNS_GfdGetPlttKeyAddr(NNSGfdPlttKey plttKey) {
    return (u32) ((0x0000FFFF & plttKey) << 3);
}

void func_020ec9b0(void) {
    s16 idx;
    Res *res;
    NNSG3dResFileHeader *resFile;
    NNSG3dResTex *tex;

    idx = ((Mgr *) data_0215ec88)->cur;
    if (idx < 0) {
        return;
    }
    res = ((Mgr *) data_0215ec88)->slots[idx].res;
    if (res != NULL) {
        resFile = res->resFile;
        tex     = func_02073924(resFile);
        if (tex != NULL) {
            u32 texSize                           = func_0206f8d4(tex);
            u32 plttSize                          = func_0206f7cc(tex);
            u32 texSizeKey                        = texSize >> 4;
            u32 texAddr                           = NNS_GfdGetTexKeyAddr(((Mgr *) data_0215ec88)->texKey[idx]);
            u32 plttAddr                          = NNS_GfdGetPlttKeyAddr(((Mgr *) data_0215ec88)->plttKey[idx]);
            ((Mgr *) data_0215ec88)->texKey[idx]  = (texSizeKey << 16) | (0x0000FFFF & (texAddr >> 3));
            ((Mgr *) data_0215ec88)->plttKey[idx] = NNS_GfdMakePlttKey(plttAddr, plttSize);
            func_0206f8b4(tex, ((Mgr *) data_0215ec88)->texKey[idx], 0);
            func_0206f7c4(tex, ((Mgr *) data_0215ec88)->plttKey[idx]);
            func_0206f7d8(tex, TRUE);
            func_0206f758(tex, TRUE);
            func_0206f3bc(func_02073964(resFile), tex);
        }
    }
    ((Mgr *) data_0215ec88)->cur = -1;
}
