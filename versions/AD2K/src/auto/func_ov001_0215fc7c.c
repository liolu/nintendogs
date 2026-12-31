/* compiler: 1.2/base */
/* from func_ov001_0215cd7c_usa of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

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

extern TrainingBook *data_ov001_021613c0;
extern u8 data_ov001_0216105c[];     /* chapters of each book */
extern u8 data_ov001_02161070[][14]; /* pages of each chapter */
extern u8 data_ov001_021610c4[][14]; /* first page of each chapter */
extern BookNames data_ov001_02161168;

extern TrainingBook *func_020869ec(s32 heap, s32 size);
extern s32 func_02086994(s32 heap, s32 size, s32 align);
extern s32 func_0205a120(char *buffer, s32 size, const char *format, ...);
extern void func_02068324(s32 src, s32 dest);
extern void func_0206eee0(s32 file, PaletteData **data);
extern void func_0206ee70(s32 file, CharacterData **data);
extern void func_0206ef30(s32 file, ScreenData **data);
extern void func_02078060(s32 target, s32 offset, s32 src, s32 size);
extern void func_02079330(s32 heap, s32 tag);
extern void func_0207938c(s32 heap, s32 tag);
extern s32 func_02081514(s32 file);
extern s32 func_0208151c(s32 file);
extern s32 func_0208d128(s32 heap, const char *path);
extern void func_0210a024(void);
extern void func_ov001_021608d4(void);
extern void func_ov001_021609d0(void);

static inline s32 LoadSubFile(s32 heap, const char *name) {
    char dir[10];
    char path[64];

    func_0205a120(dir, 64, "Sub/");
    func_0205a120(path, 64, "TrainingBook/%s%s", dir, name);
    return func_0208d128(heap, path);
}

static inline s32 LoadMainFile(s32 heap, const char *name) {
    char dir[10];
    char path[64];

    func_0205a120(dir, 64, "Main/");
    func_0205a120(path, 64, "TrainingBook/%s%s", dir, name);
    return func_0208d128(heap, path);
}

/* Creates the training book scene: loads its sub screen graphics and every page of the chosen book. */
void func_ov001_0215fc7c(s32 heap, s32 type) {
    s32 chapter;
    s32 page;
    TrainingBook *work;
    s32 i;
    s32 book;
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

    work                = func_020869ec(heap, sizeof(TrainingBook));
    data_ov001_021613c0 = work;
    work->heap          = heap;
    if (type == 101) {
        data_ov001_021613c0->book = 0;
    } else if (type == 102) {
        data_ov001_021613c0->book = 1;
    } else if (type == 103) {
        data_ov001_021613c0->book = 2;
    } else if (type == 104) {
        data_ov001_021613c0->book = 3;
    } else if (type == 105) {
        data_ov001_021613c0->book = 4;
    } else if (type == 106) {
        data_ov001_021613c0->book = 5;
    }
    data_ov001_021613c0->unk_08      = 0;
    data_ov001_021613c0->state       = 0;
    data_ov001_021613c0->nextState   = data_ov001_021613c0->state;
    data_ov001_021613c0->chapter     = 0;
    data_ov001_021613c0->nextChapter = data_ov001_021613c0->chapter;
    data_ov001_021613c0->unk_14      = 0;
    data_ov001_021613c0->unk_18      = -1;
    data_ov001_021613c0->unk_1c      = 0;
    data_ov001_021613c0->unk_20      = 0x10000;
    data_ov001_021613c0->unk_24      = -0x28000;
    if (data_ov001_021613c0->chapter < data_ov001_0216105c[data_ov001_021613c0->book] - 1) {
        data_ov001_021613c0->unk_28 = 0;
    } else {
        data_ov001_021613c0->unk_28 = 0x28000;
    }
    data_ov001_021613c0->unk_2c = 0;
    data_ov001_021613c0->unk_30 = 0;
    for (i = 0; i < 16; i++) {
        data_ov001_021613c0->entries[i].unk_00 = 1;
        data_ov001_021613c0->entries[i].unk_04 = 2;
        data_ov001_021613c0->entries[i].unk_06 = 0;
        data_ov001_021613c0->entries[i].unk_08 = 0;
        data_ov001_021613c0->entries[i].unk_0a = 0;
        data_ov001_021613c0->entries[i].unk_0c = 0;
    }
    func_ov001_021608d4();

    data_ov001_021613c0->layoutFiles[0] = LoadSubFile(data_ov001_021613c0->heap, "training.bnbl");
    data_ov001_021613c0->layoutFiles[1] = LoadSubFile(data_ov001_021613c0->heap, "training.bncl");
    data_ov001_021613c0->layoutFiles[2] = LoadSubFile(data_ov001_021613c0->heap, "training_obj.nce.bncd");
    data_ov001_021613c0->layoutFiles[3] = LoadSubFile(data_ov001_021613c0->heap, "training.bnll");
    objPaletteFile                      = LoadSubFile(data_ov001_021613c0->heap, "training_obj.NCLR");
    bgPaletteFile                       = LoadSubFile(data_ov001_021613c0->heap, "training_bg.NCLR");
    bgCharFile                          = LoadSubFile(data_ov001_021613c0->heap, "training_bg.NCGR");
    textCharFile                        = LoadSubFile(data_ov001_021613c0->heap, "training_txt_bg.NCGR");
    bgScreenFile                        = LoadSubFile(data_ov001_021613c0->heap, "training_bg.NSCR");
    textScreenFile                      = LoadSubFile(data_ov001_021613c0->heap, "training_txt_bg.NSCR");

    func_0206eee0(objPaletteFile, &palettes[0]);
    func_0206eee0(bgPaletteFile, &palettes[1]);
    func_0206ee70(bgCharFile, &characters[0]);
    func_0206ee70(textCharFile, &characters[1]);
    func_0206ef30(bgScreenFile, &screens[0]);
    func_0206ef30(textScreenFile, &screens[1]);
    size = func_02081514(data_ov001_021613c0->layoutFiles[2]);
    src  = func_0208151c(data_ov001_021613c0->layoutFiles[2]);
    func_02078060(0x23, 0, src, size);
    func_02078060(0x19, 0, (s32) screens[0]->tiles, screens[0]->size);
    func_02078060(0x1a, 0, (s32) screens[1]->tiles, screens[1]->size);
    func_02078060(0x15, 0, characters[0]->pixels, characters[0]->size);
    func_02078060(0x1e, 0, palettes[0]->colors, 0x1c0);
    func_02078060(0x1f, 0, palettes[1]->colors, 0x1c0);
    func_ov001_021609d0();

    for (i = 0; i < 14; i++) {
        data_ov001_021613c0->pageBuffers[i]  = 0;
        data_ov001_021613c0->pagePalettes[i] = 0;
    }

    for (chapter = 0; chapter < data_ov001_0216105c[data_ov001_021613c0->book]; chapter++) {
        for (page = 0; page < data_ov001_02161070[data_ov001_021613c0->book][chapter]; page++) {
            if ((data_ov001_021613c0->pageBuffers + data_ov001_021610c4[data_ov001_021613c0->book][chapter])[page] == 0) {
                (data_ov001_021613c0->pageBuffers + data_ov001_021610c4[data_ov001_021613c0->book][chapter])[page] =
                    func_02086994(data_ov001_021613c0->heap, 0x10000, 4);
            }
        }
    }

    book = data_ov001_021613c0->book;
    for (chapter = 0; chapter < data_ov001_0216105c[book]; chapter++) {
        for (page = 0; page < data_ov001_02161070[book][chapter]; page++) {
            if ((data_ov001_021613c0->pagePalettes + data_ov001_021610c4[book][chapter])[page] == 0) {
                BookNames names = data_ov001_02161168;
                func_0205a120(name, 64, "%s%02d_%02d_LZ.bin", names.text[book], data_ov001_021610c4[book][chapter] + 1,
                              page + 1);
                func_0207938c(data_ov001_021613c0->heap, 0x4e544248);
                texture = LoadMainFile(data_ov001_021613c0->heap, name);
                func_02068324(texture, (data_ov001_021613c0->pageBuffers +
                                        data_ov001_021610c4[data_ov001_021613c0->book][chapter])[page]);
                func_02079330(data_ov001_021613c0->heap, 0x4e544248);
                func_0205a120(name, 64, "%s%02d_%02d.ntfp", names.text[data_ov001_021613c0->book],
                              data_ov001_021610c4[data_ov001_021613c0->book][chapter] + 1, page + 1);
                (data_ov001_021613c0->pagePalettes + data_ov001_021610c4[data_ov001_021613c0->book][chapter])[page] =
                    LoadMainFile(data_ov001_021613c0->heap, name);
            }
            book = data_ov001_021613c0->book;
        }
    }

    data_ov001_021613c0->unk_c134 = 0;
    data_ov001_021613c0->unk_c138 = data_ov001_021613c0->unk_c134;
    data_ov001_021613c0->unk_c13c = 0;
    data_ov001_021613c0->unk_c140 = 0;
    for (i = 0; i < 2; i++) {
        data_ov001_021613c0->unk_c144[i] = 0;
        data_ov001_021613c0->unk_c14c[i] = 0;
        data_ov001_021613c0->unk_c154[i] = -1;
    }
    data_ov001_021613c0->unk_c1dc = 0;
    func_02078060(0xc, 0, data_ov001_021613c0->pageBuffers[data_ov001_021610c4[data_ov001_021613c0->book][0]], 0xc000);
    func_02078060(0xf, 0, data_ov001_021613c0->pagePalettes[data_ov001_021610c4[data_ov001_021613c0->book][0]], 0x100);
    func_0210a024();
}
