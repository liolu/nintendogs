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

extern Work *data_ov007_02163dbc;
extern const char *data_ov007_02163ad8;
extern const char data_ov007_02163b30[];
extern const char data_ov007_02163b40[];
extern const char data_ov007_02163b54[];
extern const char data_ov007_02163b70[];
extern const char data_ov007_02163b88[];
extern const char data_ov007_02163b9c[];
extern const char data_ov007_02163bb0[];
extern const char data_ov007_02163bc4[];
extern const char data_ov007_02163bdc[];
extern const char data_ov007_02163bf4[];
extern const Idx8 data_ov007_02163af0;
extern const Idx8 data_ov007_02163b10;

void *func_020869ec(void *heap, u32 size);
void *func_0208cfcc(void *heap, const char *lang, const char *name);
int func_0205a120(char *buf, u32 n, const char *fmt, ...);
void *func_02079698(const char *path);
BOOL func_0206ef30(void *file, ScrnData **pp);
BOOL func_0206ee70(void *file, CharData **pp);
BOOL func_0206eee0(void *file, PlttData **pp);
u32 func_02081514(void *file);
void *func_0208151c(void *file);
BOOL func_02078060(int type, u32 dst, const void *src, u32 size);
u32 func_020946a0(void);

void func_ov007_0216296c(void *heap) {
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

    data_ov007_02163dbc       = func_020869ec(heap, sizeof(Work));
    data_ov007_02163dbc->heap = heap;
    data_ov007_02163dbc->res  = func_0208cfcc(heap, data_ov007_02163ad8, data_ov007_02163b30);

    func_0205a120(path, 64, data_ov007_02163b40, data_ov007_02163ad8);
    pos = func_02079698(path);
    func_0205a120(path, 64, data_ov007_02163b54, data_ov007_02163ad8);
    objChr = func_02079698(path);
    func_0205a120(path, 64, data_ov007_02163b70, data_ov007_02163ad8);
    plttObjFile                  = func_02079698(path);
    data_ov007_02163dbc->objChr  = objChr;
    data_ov007_02163dbc->posData = pos;
    func_0205a120(path, 64, data_ov007_02163b88, data_ov007_02163ad8);
    scrnMainFile = func_02079698(path);
    func_0205a120(path, 64, data_ov007_02163b9c, data_ov007_02163ad8);
    charMainFile = func_02079698(path);
    func_0205a120(path, 64, data_ov007_02163bb0, data_ov007_02163ad8);
    plttMainFile = func_02079698(path);
    func_0205a120(path, 64, data_ov007_02163bc4, data_ov007_02163ad8);
    scrnSubFile = func_02079698(path);
    func_0205a120(path, 64, data_ov007_02163bdc, data_ov007_02163ad8);
    charSubFile = func_02079698(path);
    func_0205a120(path, 64, data_ov007_02163bf4, data_ov007_02163ad8);
    plttSubFile = func_02079698(path);

    func_0206ef30(scrnMainFile, &scrnMain);
    func_0206ee70(charMainFile, &charMain);
    func_0206eee0(plttMainFile, &plttMain);
    func_0206ef30(scrnSubFile, &scrnSub);
    func_0206ee70(charSubFile, &charSub);
    func_0206eee0(plttSubFile, &plttSub);
    func_0206eee0(plttObjFile, &plttObj);

    size = func_02081514(objChr);
    func_02078060(35, 0, func_0208151c(objChr), size);
    func_02078060(30, 0, plttObj->pRawData, 0x1c0);
    func_02078060(10, 0, scrnMain->rawData, 0x600);
    func_02078060(6, 0, charMain->pRawData, charMain->szByte);
    func_02078060(15, 0, plttMain->pRawData, 0x1c0);
    func_02078060(25, 0, scrnSub->rawData, 0x600);
    func_02078060(21, 0, charSub->pRawData, charSub->szByte);
    func_02078060(31, 0, plttSub->pRawData, 0x1c0);

    data_ov007_02163dbc->state = 0;
    data_ov007_02163dbc->tick  = func_020946a0();
    {
        Idx8 idxA = data_ov007_02163af0;
        Idx8 idxB = data_ov007_02163b10;
        const Entry *e;
        s32 i;

        pos += 8;
        e                           = (const Entry *) pos;
        data_ov007_02163dbc->pos0.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02163dbc->pos0.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[2];
        data_ov007_02163dbc->pos1.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02163dbc->pos1.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[1];
        data_ov007_02163dbc->pos2.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02163dbc->pos2.y = (s16) (((s32) (e->y) << 20) >> 20);
        e                           = &((const Entry *) pos)[31];
        data_ov007_02163dbc->pos3.x = (s16) (((s32) (e->x) << 20) >> 20);
        data_ov007_02163dbc->pos3.y = (s16) (((s32) (e->y) << 20) >> 20);
        for (i = 0; i < 8; i++) {
            e                              = &((const Entry *) pos)[idxA.v[i]];
            data_ov007_02163dbc->posA[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov007_02163dbc->posA[i].y = (s16) (((s32) (e->y) << 20) >> 20);
            e                              = &((const Entry *) pos)[idxB.v[i]];
            data_ov007_02163dbc->posB[i].x = (s16) (((s32) (e->x) << 20) >> 20);
            data_ov007_02163dbc->posB[i].y = (s16) (((s32) (e->y) << 20) >> 20);
        }
    }

    *(vu16 *) 0x0400000c = (u16) ((*(vu16 *) 0x0400000c & ~3) | 1);
    *(vu16 *) 0x0400100a = (u16) ((*(vu16 *) 0x0400100a & ~3) | 1);
    *(vu32 *) 0x04000000 |= 0x400;
    *(vu32 *) 0x04001000 |= 0x1200;
    *(vu16 *) 0x04000050 = 0;
    *(vu16 *) 0x04001050 = 0;
}
