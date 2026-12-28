/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov007_0215fa6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    s16 x;
    s16 y;
} Pos;

typedef struct {
    u32 state;
    u32 tick;
    void *heap;
    void *unk12;
    Pos pos0;
    Pos pos1;
    Pos pos2;
    Pos posA[8];
    Pos posB[8];
    Pos pos3;
    void *objChr;
    void *posData;
} Work;

typedef struct {
    s16 x;
    s16 y;
    u32 attr;
} Entry;
typedef struct {
    s32 v[8];
} Idx8;

typedef struct {
    u16 H;
    u16 W;
    u32 pixelFmt;
    u32 mapingType;
    u32 characterFmt;
    u32 szByte;
    void *pRawData;
} CharData;
typedef struct {
    u32 fmt;
    u32 bExtendedPlt;
    u32 szByte;
    void *pRawData;
} PlttData;
typedef struct {
    u16 screenWidth;
    u16 screenHeight;
    u16 colorMode;
    u16 screenFormat;
    u32 szByte;
    u32 rawData[1];
} ScrnData;

extern Work *data_ov007_0215bff8;
extern const Idx8 data_ov007_0215bde8;
extern const Idx8 data_ov007_0215be08;

void *func_020038a8(void *heap, u32 size);
void *func_0208a0fc(void *heap, const char *lang, const char *name);
int func_0205ebd4(char *buf, u32 n, const char *fmt, ...);
void *func_0207d86c(const char *path);
BOOL func_020731d4(void *file, ScrnData **pp);
BOOL func_02073114(void *file, CharData **pp);
BOOL func_02073184(void *file, PlttData **pp);
u32 func_020855f8(void *file);
void *func_02085600(void *file);
BOOL func_0207c234(int type, u32 dst, const void *src, u32 size);
u32 func_02090cc4(void);

void func_ov007_0215b824(void *heap) {
    PlttData *plttMain;
    PlttData *plttSub;
    PlttData *plttObj;
    CharData *charMain;
    CharData *charSub;
    ScrnData *scrnMain;
    ScrnData *scrnSub;
    char path[64];
    void *objChr;
    void *plttObjFile;
    void *scrnMainFile;
    void *charMainFile;
    void *plttMainFile;
    void *scrnSubFile;
    void *charSubFile;
    void *plttSubFile;
    u32 size;
    u8 *pos;

    func_0208a0fc(heap, data_ov007_0215bdd0, data_ov007_0215be28);
    data_ov007_0215bff8        = func_020038a8(heap, sizeof(Work));
    data_ov007_0215bff8->unk12 = heap;

    func_0205ebd4(path, 64, data_ov007_0215be38, data_ov007_0215bdd0);
    pos = func_0207d86c(path);
    func_0205ebd4(path, 64, data_ov007_0215be4c, data_ov007_0215bdd0);
    objChr = func_0207d86c(path);
    func_0205ebd4(path, 64, data_ov007_0215be68, data_ov007_0215bdd0);
    plttObjFile                  = func_0207d86c(path);
    data_ov007_0215bff8->objChr  = objChr;
    data_ov007_0215bff8->posData = pos;
    func_0205ebd4(path, 64, data_ov007_0215be80, data_ov007_0215bdd0);
    scrnMainFile = func_0207d86c(path);
    func_0205ebd4(path, 64, data_ov007_0215be94, data_ov007_0215bdd0);
    charMainFile = func_0207d86c(path);
    func_0205ebd4(path, 64, data_ov007_0215bea8, data_ov007_0215bdd0);
    plttMainFile = func_0207d86c(path);
    func_0205ebd4(path, 64, data_ov007_0215bebc, data_ov007_0215bdd0);
    scrnSubFile = func_0207d86c(path);
    func_0205ebd4(path, 64, data_ov007_0215bed4, data_ov007_0215bdd0);
    charSubFile = func_0207d86c(path);
    func_0205ebd4(path, 64, data_ov007_0215beec, data_ov007_0215bdd0);
    plttSubFile = func_0207d86c(path);

    func_020731d4(scrnMainFile, &scrnMain);
    func_02073114(charMainFile, &charMain);
    func_02073184(plttMainFile, &plttMain);
    func_020731d4(scrnSubFile, &scrnSub);
    func_02073114(charSubFile, &charSub);
    func_02073184(plttSubFile, &plttSub);
    func_02073184(plttObjFile, &plttObj);

    size = func_020855f8(objChr);
    func_0207c234(35, 0, func_02085600(objChr), size);
    func_0207c234(30, 0, plttObj->pRawData, 0x1c0);
    func_0207c234(10, 0, scrnMain->rawData, 0x600);
    func_0207c234(6, 0, charMain->pRawData, charMain->szByte);
    func_0207c234(15, 0, plttMain->pRawData, 0x1c0);
    func_0207c234(25, 0, scrnSub->rawData, 0x600);
    func_0207c234(21, 0, charSub->pRawData, charSub->szByte);
    func_0207c234(31, 0, plttSub->pRawData, 0x1c0);
    data_ov007_0215bff8->state = 0;
    data_ov007_0215bff8->tick  = 0;
    data_ov007_0215bff8->heap  = (void *) func_02090cc4();

    {
        Idx8 idxA = data_ov007_0215bde8;
        Idx8 idxB = data_ov007_0215be08;
        const Entry *e;
        s32 i;

        pos += 8;
        e                           = (const Entry *) pos;
        data_ov007_0215bff8->pos0.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_0215bff8->pos0.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[2];
        data_ov007_0215bff8->pos1.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_0215bff8->pos1.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[1];
        data_ov007_0215bff8->pos2.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_0215bff8->pos2.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[31];
        data_ov007_0215bff8->pos3.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_0215bff8->pos3.y = (s16) (((s32) (e->y) << 20) >> 20);
        for (i = 0; i < 8; i++) {
            e                              = &((const Entry *) pos)[idxA.v[i]];
            data_ov007_0215bff8->posA[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov007_0215bff8->posA[i].y = (s16) (((s32) (e->y) << 20) >> 20);
            e                              = &((const Entry *) pos)[idxB.v[i]];
            data_ov007_0215bff8->posB[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov007_0215bff8->posB[i].y = (s16) (((s32) (e->y) << 20) >> 20);
        }
    }

    *(vu16 *) 0x0400000c = (u16) ((*(vu16 *) 0x0400000c & ~3) | 1);
    *(vu16 *) 0x0400100a = (u16) ((*(vu16 *) 0x0400100a & ~3) | 1);
    *(vu32 *) 0x04000000 |= 0x400;
    *(vu32 *) 0x04001000 |= 0x1200;
    *(vu16 *) 0x04000050 = 0;
    *(vu16 *) 0x04001050 = 0;
}
