/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov007_0215fa6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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

extern Work *data_ov007_0215e8d4;
extern const char *data_ov007_0215e698;
extern const char data_ov007_0215e6f0[];
extern const char data_ov007_0215e700[];
extern const char data_ov007_0215e714[];
extern const char data_ov007_0215e730[];
extern const char data_ov007_0215e748[];
extern const char data_ov007_0215e75c[];
extern const char data_ov007_0215e770[];
extern const char data_ov007_0215e784[];
extern const char data_ov007_0215e79c[];
extern const char data_ov007_0215e7b4[];
extern const Idx8 data_ov007_0215e6b0;
extern const Idx8 data_ov007_0215e6d0;

void *func_020038a8(void *heap, u32 size);
void *func_020c78f4(void *heap, const char *lang, const char *name);
int func_0205ece8(char *buf, u32 n, const char *fmt, ...);
void *func_0207e0d0(const char *path);
BOOL func_02073a38(void *file, ScrnData **pp);
BOOL func_02073978(void *file, CharData **pp);
BOOL func_020739e8(void *file, PlttData **pp);
u32 func_02085d28(void *file);
void *func_02085d30(void *file);
BOOL func_0207ca98(int type, u32 dst, const void *src, u32 size);
u32 func_020ce66c(void);

void func_ov007_0215de54(void *heap) {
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

    func_020c78f4(heap, data_ov007_0215e698, data_ov007_0215e6f0);
    data_ov007_0215e8d4        = func_020038a8(heap, sizeof(Work));
    data_ov007_0215e8d4->unk12 = heap;

    func_0205ece8(path, 64, data_ov007_0215e700, data_ov007_0215e698);
    pos = func_0207e0d0(path);
    func_0205ece8(path, 64, data_ov007_0215e714, data_ov007_0215e698);
    objChr = func_0207e0d0(path);
    func_0205ece8(path, 64, data_ov007_0215e730, data_ov007_0215e698);
    plttObjFile                  = func_0207e0d0(path);
    data_ov007_0215e8d4->objChr  = objChr;
    data_ov007_0215e8d4->posData = pos;
    func_0205ece8(path, 64, data_ov007_0215e748, data_ov007_0215e698);
    scrnMainFile = func_0207e0d0(path);
    func_0205ece8(path, 64, data_ov007_0215e75c, data_ov007_0215e698);
    charMainFile = func_0207e0d0(path);
    func_0205ece8(path, 64, data_ov007_0215e770, data_ov007_0215e698);
    plttMainFile = func_0207e0d0(path);
    func_0205ece8(path, 64, data_ov007_0215e784, data_ov007_0215e698);
    scrnSubFile = func_0207e0d0(path);
    func_0205ece8(path, 64, data_ov007_0215e79c, data_ov007_0215e698);
    charSubFile = func_0207e0d0(path);
    func_0205ece8(path, 64, data_ov007_0215e7b4, data_ov007_0215e698);
    plttSubFile = func_0207e0d0(path);

    func_02073a38(scrnMainFile, &scrnMain);
    func_02073978(charMainFile, &charMain);
    func_020739e8(plttMainFile, &plttMain);
    func_02073a38(scrnSubFile, &scrnSub);
    func_02073978(charSubFile, &charSub);
    func_020739e8(plttSubFile, &plttSub);
    func_020739e8(plttObjFile, &plttObj);

    size = func_02085d28(objChr);
    func_0207ca98(35, 0, func_02085d30(objChr), size);
    func_0207ca98(30, 0, plttObj->pRawData, 0x1c0);
    func_0207ca98(10, 0, scrnMain->rawData, 0x600);
    func_0207ca98(6, 0, charMain->pRawData, charMain->szByte);
    func_0207ca98(15, 0, plttMain->pRawData, 0x1c0);
    func_0207ca98(25, 0, scrnSub->rawData, 0x600);
    func_0207ca98(21, 0, charSub->pRawData, charSub->szByte);
    func_0207ca98(31, 0, plttSub->pRawData, 0x1c0);
    data_ov007_0215e8d4->state = 0;
    data_ov007_0215e8d4->tick  = 0;
    data_ov007_0215e8d4->heap  = (void *) func_020ce66c();

    {
        Idx8 idxA = data_ov007_0215e6b0;
        Idx8 idxB = data_ov007_0215e6d0;
        const Entry *e;
        s32 i;

        pos += 8;
        e                           = (const Entry *) pos;
        data_ov007_0215e8d4->pos0.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_0215e8d4->pos0.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[2];
        data_ov007_0215e8d4->pos1.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_0215e8d4->pos1.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[1];
        data_ov007_0215e8d4->pos2.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_0215e8d4->pos2.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[31];
        data_ov007_0215e8d4->pos3.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_0215e8d4->pos3.y = (s16) (((s32) (e->y) << 20) >> 20);
        for (i = 0; i < 8; i++) {
            e                              = &((const Entry *) pos)[idxA.v[i]];
            data_ov007_0215e8d4->posA[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov007_0215e8d4->posA[i].y = (s16) (((s32) (e->y) << 20) >> 20);
            e                              = &((const Entry *) pos)[idxB.v[i]];
            data_ov007_0215e8d4->posB[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov007_0215e8d4->posB[i].y = (s16) (((s32) (e->y) << 20) >> 20);
        }
    }

    *(vu16 *) 0x0400000c = (u16) ((*(vu16 *) 0x0400000c & ~3) | 1);
    *(vu16 *) 0x0400100a = (u16) ((*(vu16 *) 0x0400100a & ~3) | 1);
    *(vu32 *) 0x04000000 |= 0x400;
    *(vu32 *) 0x04001000 |= 0x1200;
    *(vu16 *) 0x04000050 = 0;
    *(vu16 *) 0x04001050 = 0;
}
