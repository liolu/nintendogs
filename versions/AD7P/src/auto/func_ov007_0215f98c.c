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

extern Work *data_ov007_02160e3c;
extern const char *data_ov007_02160b58;
extern const char data_ov007_02160bb0[];
extern const char data_ov007_02160bc0[];
extern const char data_ov007_02160bd4[];
extern const char data_ov007_02160bf0[];
extern const char data_ov007_02160c08[];
extern const char data_ov007_02160c1c[];
extern const char data_ov007_02160c30[];
extern const char data_ov007_02160c44[];
extern const char data_ov007_02160c5c[];
extern const char data_ov007_02160c74[];
extern const Idx8 data_ov007_02160b70;
extern const Idx8 data_ov007_02160b90;

void *func_02003928(void *heap, u32 size);
void *func_0208c674(void *heap, const char *lang, const char *name);
int func_0205f0c0(char *buf, u32 n, const char *fmt, ...);
void *func_0207e638(const char *path);
BOOL func_02073ed0(void *file, ScrnData **pp);
BOOL func_02073e10(void *file, CharData **pp);
BOOL func_02073e80(void *file, PlttData **pp);
u32 func_0208644c(void *file);
void *func_02086454(void *file);
BOOL func_0207d000(int type, u32 dst, const void *src, u32 size);
u32 func_020936fc(void);

void func_ov007_0215f98c(void *heap) {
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

    data_ov007_02160e3c       = func_02003928(heap, sizeof(Work));
    data_ov007_02160e3c->heap = heap;
    data_ov007_02160e3c->res  = func_0208c674(heap, data_ov007_02160b58, data_ov007_02160bb0);

    func_0205f0c0(path, 64, data_ov007_02160bc0, data_ov007_02160b58);
    pos = func_0207e638(path);
    func_0205f0c0(path, 64, data_ov007_02160bd4, data_ov007_02160b58);
    objChr = func_0207e638(path);
    func_0205f0c0(path, 64, data_ov007_02160bf0, data_ov007_02160b58);
    plttObjFile                  = func_0207e638(path);
    data_ov007_02160e3c->objChr  = objChr;
    data_ov007_02160e3c->posData = pos;
    func_0205f0c0(path, 64, data_ov007_02160c08, data_ov007_02160b58);
    scrnMainFile = func_0207e638(path);
    func_0205f0c0(path, 64, data_ov007_02160c1c, data_ov007_02160b58);
    charMainFile = func_0207e638(path);
    func_0205f0c0(path, 64, data_ov007_02160c30, data_ov007_02160b58);
    plttMainFile = func_0207e638(path);
    func_0205f0c0(path, 64, data_ov007_02160c44, data_ov007_02160b58);
    scrnSubFile = func_0207e638(path);
    func_0205f0c0(path, 64, data_ov007_02160c5c, data_ov007_02160b58);
    charSubFile = func_0207e638(path);
    func_0205f0c0(path, 64, data_ov007_02160c74, data_ov007_02160b58);
    plttSubFile = func_0207e638(path);

    func_02073ed0(scrnMainFile, &scrnMain);
    func_02073e10(charMainFile, &charMain);
    func_02073e80(plttMainFile, &plttMain);
    func_02073ed0(scrnSubFile, &scrnSub);
    func_02073e10(charSubFile, &charSub);
    func_02073e80(plttSubFile, &plttSub);
    func_02073e80(plttObjFile, &plttObj);

    size = func_0208644c(objChr);
    func_0207d000(35, 0, func_02086454(objChr), size);
    func_0207d000(30, 0, plttObj->pRawData, 0x1c0);
    func_0207d000(10, 0, scrnMain->rawData, 0x600);
    func_0207d000(6, 0, charMain->pRawData, charMain->szByte);
    func_0207d000(15, 0, plttMain->pRawData, 0x1c0);
    func_0207d000(25, 0, scrnSub->rawData, 0x600);
    func_0207d000(21, 0, charSub->pRawData, charSub->szByte);
    func_0207d000(31, 0, plttSub->pRawData, 0x1c0);

    data_ov007_02160e3c->state = 0;
    data_ov007_02160e3c->tick  = func_020936fc();
    {
        Idx8 idxA = data_ov007_02160b70;
        Idx8 idxB = data_ov007_02160b90;
        const Entry *e;
        s32 i;

        pos += 8;
        e                           = (const Entry *) pos;
        data_ov007_02160e3c->pos0.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02160e3c->pos0.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[2];
        data_ov007_02160e3c->pos1.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02160e3c->pos1.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[1];
        data_ov007_02160e3c->pos2.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02160e3c->pos2.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[31];
        data_ov007_02160e3c->pos3.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02160e3c->pos3.y = (s16) (((s32) (e->y) << 20) >> 20);
        for (i = 0; i < 8; i++) {
            e                              = &((const Entry *) pos)[idxA.v[i]];
            data_ov007_02160e3c->posA[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov007_02160e3c->posA[i].y = (s16) (((s32) (e->y) << 20) >> 20);
            e                              = &((const Entry *) pos)[idxB.v[i]];
            data_ov007_02160e3c->posB[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov007_02160e3c->posB[i].y = (s16) (((s32) (e->y) << 20) >> 20);
        }
    }

    *(vu16 *) 0x0400000c = (u16) ((*(vu16 *) 0x0400000c & ~3) | 1);
    *(vu16 *) 0x0400100a = (u16) ((*(vu16 *) 0x0400100a & ~3) | 1);
    *(vu32 *) 0x04000000 |= 0x400;
    *(vu32 *) 0x04001000 |= 0x1200;
    *(vu16 *) 0x04000050 = 0;
    *(vu16 *) 0x04001050 = 0;
}
