/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov007_0215fa6c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s16 x;
    s16 y;
} Pos;

typedef struct {
    u32 state;
    u32 tick;
    void *heap;
    Pos pos0;
    Pos pos1;
    Pos pos2;
    Pos posA[8];
    Pos posB[8];
    Pos pos3;
    void *res;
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

extern Work *data_ov007_02160cbc;
extern const char *data_ov007_021609f8;
extern const char data_ov007_02160a50[];
extern const char data_ov007_02160a60[];
extern const char data_ov007_02160a74[];
extern const char data_ov007_02160a90[];
extern const char data_ov007_02160aa8[];
extern const char data_ov007_02160abc[];
extern const char data_ov007_02160ad0[];
extern const char data_ov007_02160ae4[];
extern const char data_ov007_02160afc[];
extern const char data_ov007_02160b14[];
extern const Idx8 data_ov007_02160a10;
extern const Idx8 data_ov007_02160a30;

void *func_020038b8(void *heap, u32 size);
void *func_0208c4d8(void *heap, const char *lang, const char *name);
int func_0205f050(char *buf, u32 n, const char *fmt, ...);
void *func_0207e5f0(const char *path);
BOOL func_02073ed0(void *file, ScrnData **pp);
BOOL func_02073e10(void *file, CharData **pp);
BOOL func_02073e80(void *file, PlttData **pp);
u32 func_0208622c(void *file);
void *func_02086234(void *file);
BOOL func_0207cfb8(int type, u32 dst, const void *src, u32 size);
u32 func_02093548(void);

void func_ov007_0215f8cc(void *heap) {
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

    data_ov007_02160cbc       = func_020038b8(heap, sizeof(Work));
    data_ov007_02160cbc->heap = heap;
    data_ov007_02160cbc->res  = func_0208c4d8(heap, data_ov007_021609f8, data_ov007_02160a50);

    func_0205f050(path, 64, data_ov007_02160a60, data_ov007_021609f8);
    pos = func_0207e5f0(path);
    func_0205f050(path, 64, data_ov007_02160a74, data_ov007_021609f8);
    objChr = func_0207e5f0(path);
    func_0205f050(path, 64, data_ov007_02160a90, data_ov007_021609f8);
    plttObjFile                  = func_0207e5f0(path);
    data_ov007_02160cbc->objChr  = objChr;
    data_ov007_02160cbc->posData = pos;
    func_0205f050(path, 64, data_ov007_02160aa8, data_ov007_021609f8);
    scrnMainFile = func_0207e5f0(path);
    func_0205f050(path, 64, data_ov007_02160abc, data_ov007_021609f8);
    charMainFile = func_0207e5f0(path);
    func_0205f050(path, 64, data_ov007_02160ad0, data_ov007_021609f8);
    plttMainFile = func_0207e5f0(path);
    func_0205f050(path, 64, data_ov007_02160ae4, data_ov007_021609f8);
    scrnSubFile = func_0207e5f0(path);
    func_0205f050(path, 64, data_ov007_02160afc, data_ov007_021609f8);
    charSubFile = func_0207e5f0(path);
    func_0205f050(path, 64, data_ov007_02160b14, data_ov007_021609f8);
    plttSubFile = func_0207e5f0(path);

    func_02073ed0(scrnMainFile, &scrnMain);
    func_02073e10(charMainFile, &charMain);
    func_02073e80(plttMainFile, &plttMain);
    func_02073ed0(scrnSubFile, &scrnSub);
    func_02073e10(charSubFile, &charSub);
    func_02073e80(plttSubFile, &plttSub);
    func_02073e80(plttObjFile, &plttObj);

    size = func_0208622c(objChr);
    func_0207cfb8(35, 0, func_02086234(objChr), size);
    func_0207cfb8(30, 0, plttObj->pRawData, 0x1c0);
    func_0207cfb8(10, 0, scrnMain->rawData, 0x600);
    func_0207cfb8(6, 0, charMain->pRawData, charMain->szByte);
    func_0207cfb8(15, 0, plttMain->pRawData, 0x1c0);
    func_0207cfb8(25, 0, scrnSub->rawData, 0x600);
    func_0207cfb8(21, 0, charSub->pRawData, charSub->szByte);
    func_0207cfb8(31, 0, plttSub->pRawData, 0x1c0);

    data_ov007_02160cbc->state = 0;
    data_ov007_02160cbc->tick  = func_02093548();
    {
        Idx8 idxA = data_ov007_02160a10;
        Idx8 idxB = data_ov007_02160a30;
        const Entry *e;
        s32 i;

        pos += 8;
        e                           = (const Entry *) pos;
        data_ov007_02160cbc->pos0.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02160cbc->pos0.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[2];
        data_ov007_02160cbc->pos1.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02160cbc->pos1.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[1];
        data_ov007_02160cbc->pos2.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02160cbc->pos2.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[31];
        data_ov007_02160cbc->pos3.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02160cbc->pos3.y = (s16) (((s32) (e->y) << 20) >> 20);
        for (i = 0; i < 8; i++) {
            e                              = &((const Entry *) pos)[idxA.v[i]];
            data_ov007_02160cbc->posA[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov007_02160cbc->posA[i].y = (s16) (((s32) (e->y) << 20) >> 20);
            e                              = &((const Entry *) pos)[idxB.v[i]];
            data_ov007_02160cbc->posB[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov007_02160cbc->posB[i].y = (s16) (((s32) (e->y) << 20) >> 20);
        }
    }

    *(vu16 *) 0x0400000c = (u16) ((*(vu16 *) 0x0400000c & ~3) | 1);
    *(vu16 *) 0x0400100a = (u16) ((*(vu16 *) 0x0400100a & ~3) | 1);
    *(vu32 *) 0x04000000 |= 0x400;
    *(vu32 *) 0x04001000 |= 0x1200;
    *(vu16 *) 0x04000050 = 0;
    *(vu16 *) 0x04001050 = 0;
}
