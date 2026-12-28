/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov006_0215fa6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern Work *data_ov006_0215bc38;
extern const Idx8 data_ov006_0215ba28;
extern const Idx8 data_ov006_0215ba48;

void *func_02003844(void *heap, u32 size);
void *func_020c234c(void *heap, const char *lang, const char *name);
int func_0205e950(char *buf, u32 n, const char *fmt, ...);
void *func_0207e718(const char *path);
BOOL func_02074e3c(void *file, ScrnData **pp);
BOOL func_02074d7c(void *file, CharData **pp);
BOOL func_02074dec(void *file, PlttData **pp);
u32 func_020894a0(void *file);
void *func_020894a8(void *file);
BOOL func_0207d0e0(int type, u32 dst, const void *src, u32 size);
u32 func_020c8ebc(void);

void func_ov006_0215b460(void *heap) {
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

    func_020c234c(heap, data_ov006_0215ba10, data_ov006_0215ba68);
    data_ov006_0215bc38        = func_02003844(heap, sizeof(Work));
    data_ov006_0215bc38->unk12 = heap;

    func_0205e950(path, 64, data_ov006_0215ba78, data_ov006_0215ba10);
    pos = func_0207e718(path);
    func_0205e950(path, 64, data_ov006_0215ba8c, data_ov006_0215ba10);
    objChr = func_0207e718(path);
    func_0205e950(path, 64, data_ov006_0215baa8, data_ov006_0215ba10);
    plttObjFile                  = func_0207e718(path);
    data_ov006_0215bc38->objChr  = objChr;
    data_ov006_0215bc38->posData = pos;
    func_0205e950(path, 64, data_ov006_0215bac0, data_ov006_0215ba10);
    scrnMainFile = func_0207e718(path);
    func_0205e950(path, 64, data_ov006_0215bad4, data_ov006_0215ba10);
    charMainFile = func_0207e718(path);
    func_0205e950(path, 64, data_ov006_0215bae8, data_ov006_0215ba10);
    plttMainFile = func_0207e718(path);
    func_0205e950(path, 64, data_ov006_0215bafc, data_ov006_0215ba10);
    scrnSubFile = func_0207e718(path);
    func_0205e950(path, 64, data_ov006_0215bb14, data_ov006_0215ba10);
    charSubFile = func_0207e718(path);
    func_0205e950(path, 64, data_ov006_0215bb2c, data_ov006_0215ba10);
    plttSubFile = func_0207e718(path);

    func_02074e3c(scrnMainFile, &scrnMain);
    func_02074d7c(charMainFile, &charMain);
    func_02074dec(plttMainFile, &plttMain);
    func_02074e3c(scrnSubFile, &scrnSub);
    func_02074d7c(charSubFile, &charSub);
    func_02074dec(plttSubFile, &plttSub);
    func_02074dec(plttObjFile, &plttObj);

    size = func_020894a0(objChr);
    func_0207d0e0(35, 0, func_020894a8(objChr), size);
    func_0207d0e0(30, 0, plttObj->pRawData, 0x1c0);
    func_0207d0e0(10, 0, scrnMain->rawData, 0x600);
    func_0207d0e0(6, 0, charMain->pRawData, charMain->szByte);
    func_0207d0e0(15, 0, plttMain->pRawData, 0x1c0);
    func_0207d0e0(25, 0, scrnSub->rawData, 0x600);
    func_0207d0e0(21, 0, charSub->pRawData, charSub->szByte);
    func_0207d0e0(31, 0, plttSub->pRawData, 0x1c0);
    data_ov006_0215bc38->state = 0;
    data_ov006_0215bc38->tick  = 0;
    data_ov006_0215bc38->heap  = (void *) func_020c8ebc();

    {
        Idx8 idxA = data_ov006_0215ba28;
        Idx8 idxB = data_ov006_0215ba48;
        const Entry *e;
        s32 i;

        pos += 8;
        e                           = (const Entry *) pos;
        data_ov006_0215bc38->pos0.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov006_0215bc38->pos0.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[2];
        data_ov006_0215bc38->pos1.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov006_0215bc38->pos1.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[1];
        data_ov006_0215bc38->pos2.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov006_0215bc38->pos2.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[31];
        data_ov006_0215bc38->pos3.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov006_0215bc38->pos3.y = (s16) (((s32) (e->y) << 20) >> 20);
        for (i = 0; i < 8; i++) {
            e                              = &((const Entry *) pos)[idxA.v[i]];
            data_ov006_0215bc38->posA[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov006_0215bc38->posA[i].y = (s16) (((s32) (e->y) << 20) >> 20);
            e                              = &((const Entry *) pos)[idxB.v[i]];
            data_ov006_0215bc38->posB[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov006_0215bc38->posB[i].y = (s16) (((s32) (e->y) << 20) >> 20);
        }
    }

    *(vu16 *) 0x0400000c = (u16) ((*(vu16 *) 0x0400000c & ~3) | 1);
    *(vu16 *) 0x0400100a = (u16) ((*(vu16 *) 0x0400100a & ~3) | 1);
    *(vu32 *) 0x04000000 |= 0x400;
    *(vu32 *) 0x04001000 |= 0x1200;
    *(vu16 *) 0x04000050 = 0;
    *(vu16 *) 0x04001050 = 0;
}
