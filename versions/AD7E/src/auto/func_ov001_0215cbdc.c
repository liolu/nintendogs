/* compiler: 1.2/base */
/* from func_ov001_0215cd7c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "m2c.h"

typedef struct {
    const char *text[6];
} BookNames;

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
} BookEntry;

typedef struct {
    u8 unk_00[0xc];
    s32 colors;
} PaletteData;

typedef struct {
    u8 unk_00[0x10];
    s32 size;
    s32 pixels;
} CharacterData;

typedef struct {
    u8 unk_00[8];
    s32 size;
    u8 tiles[4];
} ScreenData;

typedef struct {
    s16 book;
    s16 state;
    s16 nextState;
    s32 unk_08;
    s32 chapter;
    s32 nextChapter;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    u8 unk_34[0xc000];
    BookEntry entries[16];
    s32 unk_c134;
    s32 unk_c138;
    s32 unk_c13c;
    s32 unk_c140;
    s32 unk_c144[2];
    s32 unk_c14c[2];
    s32 unk_c154[2];
    s32 layoutFiles[4]; /* bnbl, bncl, bncd, bnll */
    s32 pageBuffers[14];
    s32 pagePalettes[14];
    s32 unk_c1dc;
    s32 heap;
} TrainingBook;

extern TrainingBook *data_ov001_0215e0c0;
extern u8 data_ov001_0215de1c[];     /* chapters of each book */
extern u8 data_ov001_0215de30[][14]; /* pages of each chapter */
extern u8 data_ov001_0215de84[][14]; /* first page of each chapter */
extern BookNames data_ov001_0215df28;

extern const char data_ov001_0215df40[];
extern const char data_ov001_0215df50[];
extern const char data_ov001_0215df60[];
extern const char data_ov001_0215df78[];
extern const char data_ov001_0215df88[];
extern const char data_ov001_0215df9c[];
extern const char data_ov001_0215dfb0[];
extern const char data_ov001_0215dfc4[];
extern const char data_ov001_0215dfdc[];
extern const char data_ov001_0215dff0[];
extern const char data_ov001_0215e008[];
extern const char data_ov001_0215e01c[];

extern TrainingBook *func_02003928(s32 heap, s32 size);
extern s32 func_020038d0(s32 heap, s32 size, s32 align);
extern void func_0205f0c0(char *buffer, u32 size, const char *format, ...);
extern void func_0206d2c4(s32 src, s32 dest);
extern void func_02073e80(s32 file, PaletteData **data);
extern void func_02073e10(s32 file, CharacterData **data);
extern void func_02073ed0(s32 file, ScreenData **data);
extern void func_0207d000(s32 target, s32 offset, s32 src, s32 size);
extern void func_0207e2d0(s32 heap, s32 tag);
extern void func_0207e32c(s32 heap, s32 tag);
extern s32 func_0208644c(s32 file);
extern s32 func_02086454(s32 file);
extern s32 func_ov001_0215dcf4(s32 heap, const char *path, s32 compressed);
extern void func_020e5d68(void);
extern void func_ov001_0215d56c(void);
extern void func_ov001_0215d668(void);

static inline s32 GetChapterCount(s32 book) {
    return data_ov001_0215de1c[book];
}

/* Creates the training book scene: loads its sub screen graphics and every page of the chosen book. */
void func_ov001_0215cbdc(s32 heap, s32 type) {
    s32 chapter;
    s32 page;
    TrainingBook *work;
    s32 i;
    s32 texture;
    PaletteData *palettes[2];
    CharacterData *characters[2];
    ScreenData *screens[2];
    char name[64];
    s32 textScreenFile;
    s32 bgScreenFile;
    s32 textCharFile;
    s32 bgCharFile;
    s32 bgPaletteFile;
    s32 objPaletteFile;
    s32 size;
    s32 src;

    work                = func_02003928(heap, sizeof(TrainingBook));
    data_ov001_0215e0c0 = work;
    work->heap          = heap;
    if (type == 101) {
        data_ov001_0215e0c0->book = 0;
    } else if (type == 102) {
        data_ov001_0215e0c0->book = 1;
    } else if (type == 103) {
        data_ov001_0215e0c0->book = 2;
    } else if (type == 104) {
        data_ov001_0215e0c0->book = 3;
    } else if (type == 105) {
        data_ov001_0215e0c0->book = 4;
    } else if (type == 106) {
        data_ov001_0215e0c0->book = 5;
    }
    data_ov001_0215e0c0->unk_08      = 0;
    data_ov001_0215e0c0->state       = 0;
    data_ov001_0215e0c0->nextState   = data_ov001_0215e0c0->state;
    data_ov001_0215e0c0->chapter     = 0;
    data_ov001_0215e0c0->nextChapter = data_ov001_0215e0c0->chapter;
    data_ov001_0215e0c0->unk_14      = 0;
    data_ov001_0215e0c0->unk_18      = -1;
    data_ov001_0215e0c0->unk_1c      = 0;
    data_ov001_0215e0c0->unk_20      = 0x10000;
    data_ov001_0215e0c0->unk_24      = -0x28000;
    if (data_ov001_0215e0c0->chapter < GetChapterCount(data_ov001_0215e0c0->book) - 1) {
        data_ov001_0215e0c0->unk_28 = 0;
    } else {
        data_ov001_0215e0c0->unk_28 = 0x28000;
    }
    data_ov001_0215e0c0->unk_2c = 0;
    data_ov001_0215e0c0->unk_30 = 0;
    for (i = 0; i < 16; i++) {
        data_ov001_0215e0c0->entries[i].unk_00 = 1;
        data_ov001_0215e0c0->entries[i].unk_04 = 2;
        data_ov001_0215e0c0->entries[i].unk_06 = 0;
        data_ov001_0215e0c0->entries[i].unk_08 = 0;
        data_ov001_0215e0c0->entries[i].unk_0a = 0;
        data_ov001_0215e0c0->entries[i].unk_0c = 0;
    }
    func_ov001_0215d56c();

    data_ov001_0215e0c0->layoutFiles[0] = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, data_ov001_0215df40, 0);
    data_ov001_0215e0c0->layoutFiles[1] = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, data_ov001_0215df50, 0);
    data_ov001_0215e0c0->layoutFiles[2] = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, data_ov001_0215df60, 0);
    data_ov001_0215e0c0->layoutFiles[3] = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, data_ov001_0215df78, 0);
    objPaletteFile                      = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, data_ov001_0215df88, 0);
    bgPaletteFile                       = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, data_ov001_0215df9c, 0);
    bgCharFile                          = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, data_ov001_0215dfb0, 0);
    textCharFile                        = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, data_ov001_0215dfc4, 0);
    bgScreenFile                        = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, data_ov001_0215dfdc, 0);
    textScreenFile                      = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, data_ov001_0215dff0, 0);

    func_02073e80(objPaletteFile, &palettes[0]);
    func_02073e80(bgPaletteFile, &palettes[1]);
    func_02073e10(bgCharFile, &characters[0]);
    func_02073e10(textCharFile, &characters[1]);
    func_02073ed0(bgScreenFile, &screens[0]);
    func_02073ed0(textScreenFile, &screens[1]);
    size = func_0208644c(data_ov001_0215e0c0->layoutFiles[2]);
    src  = func_02086454(data_ov001_0215e0c0->layoutFiles[2]);
    func_0207d000(0x23, 0, src, size);
    func_0207d000(0x19, 0, (s32) screens[0]->tiles, screens[0]->size);
    func_0207d000(0x1a, 0, (s32) screens[1]->tiles, screens[1]->size);
    func_0207d000(0x15, 0, characters[0]->pixels, characters[0]->size);
    func_0207d000(0x1e, 0, palettes[0]->colors, 0x1c0);
    func_0207d000(0x1f, 0, palettes[1]->colors, 0x1c0);
    func_ov001_0215d668();

    for (i = 0; i < 14; i++) {
        data_ov001_0215e0c0->pageBuffers[i]  = 0;
        data_ov001_0215e0c0->pagePalettes[i] = 0;
    }

    for (chapter = 0; chapter < data_ov001_0215de1c[data_ov001_0215e0c0->book]; chapter++) {
        for (page = 0; page < data_ov001_0215de30[data_ov001_0215e0c0->book][chapter]; page++) {
            if ((data_ov001_0215e0c0->pageBuffers + data_ov001_0215de84[data_ov001_0215e0c0->book][chapter])[page] == 0) {
                (data_ov001_0215e0c0->pageBuffers + data_ov001_0215de84[data_ov001_0215e0c0->book][chapter])[page] =
                    func_020038d0(data_ov001_0215e0c0->heap, 0x10000, 4);
            }
        }
    }

    for (chapter = 0; chapter < GetChapterCount(data_ov001_0215e0c0->book); chapter++) {
        for (page = 0; page < data_ov001_0215de30[data_ov001_0215e0c0->book][chapter]; page++) {
            if ((data_ov001_0215e0c0->pagePalettes + data_ov001_0215de84[data_ov001_0215e0c0->book][chapter])[page] == 0) {
                BookNames names = data_ov001_0215df28;
                func_0205f0c0(name, 64, data_ov001_0215e008, names.text[data_ov001_0215e0c0->book],
                              data_ov001_0215de84[data_ov001_0215e0c0->book][chapter] + 1, page + 1);
                func_0207e32c(data_ov001_0215e0c0->heap, 0x4e544248);
                texture = func_ov001_0215dcf4(data_ov001_0215e0c0->heap, name, 1);
                func_0206d2c4(texture, (data_ov001_0215e0c0->pageBuffers +
                                        data_ov001_0215de84[data_ov001_0215e0c0->book][chapter])[page]);
                func_0207e2d0(data_ov001_0215e0c0->heap, 0x4e544248);
                func_0205f0c0(name, 64, data_ov001_0215e01c, names.text[data_ov001_0215e0c0->book],
                              data_ov001_0215de84[data_ov001_0215e0c0->book][chapter] + 1, page + 1);
                (data_ov001_0215e0c0->pagePalettes + data_ov001_0215de84[data_ov001_0215e0c0->book][chapter])[page] =
                    func_ov001_0215dcf4(data_ov001_0215e0c0->heap, name, 1);
            }
        }
    }

    data_ov001_0215e0c0->unk_c134 = 0;
    data_ov001_0215e0c0->unk_c138 = data_ov001_0215e0c0->unk_c134;
    data_ov001_0215e0c0->unk_c13c = 0;
    data_ov001_0215e0c0->unk_c140 = 0;
    for (i = 0; i < 2; i++) {
        data_ov001_0215e0c0->unk_c144[i] = 0;
        data_ov001_0215e0c0->unk_c14c[i] = 0;
        data_ov001_0215e0c0->unk_c154[i] = -1;
    }
    data_ov001_0215e0c0->unk_c1dc = 0;
    func_0207d000(0xc, 0, data_ov001_0215e0c0->pageBuffers[data_ov001_0215de84[data_ov001_0215e0c0->book][0]], 0xc000);
    func_0207d000(0xf, 0, data_ov001_0215e0c0->pagePalettes[data_ov001_0215de84[data_ov001_0215e0c0->book][0]], 0x100);
    func_020e5d68();
}
