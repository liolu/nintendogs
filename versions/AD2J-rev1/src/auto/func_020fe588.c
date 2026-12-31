/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* from func_0209dbec of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    u32 w[4];
} T16;
typedef struct {
    u16 w[8];
} H8;

/* One entry of the item list (0x20 bytes). */
typedef struct {
    u8 pad_0[0x2];
    u16 id;
    u8 pad_4[0x18];
    s32 kind;
} ListItem;

typedef struct {
    u32 w[3];
} ItemName;

/* Which list the screen shows, and what was already done for it. */
typedef struct {
    s32 mode;
    s32 category;
    s32 unk_08;
    s32 startIndex;
    s32 needsReset;
    s32 soundPlayed;
    u8 pad_18[0x918];
    s32 unk_930;
} ListState;

typedef struct {
    u8 pad_0[0x68];
    ListItem items[55];
    s32 itemCount;
    u8 pad_74c[0x8];
    s32 bgId;
    u8 pad_758[0x4];
    u16 cursorObj;
    u8 pad_75e[0x2];
    ItemName names[55];
    u8 pad_9f4[0x61c];
    ListState state;
    u8 pad_1944[0xa04];
    ListState unk_2348;
} ListScreen;

extern s32 func_020c9114(void);
extern void func_020fab34(s32 a);
extern s32 func_020fb184(ListItem *a, s32 b, s32 c);
extern s32 func_020fad28(ListItem *a, s32 b, s32 c);
extern s32 func_020fb2fc(ListItem *a, s32 b, s32 c);
extern void func_020b50fc(s32 a);
extern u32 func_020b5024(s32 a, s32 b);
extern u8 *func_020b4ff4(void);
extern void func_020c1550(u32 a, u32 b, u32 c, u32 d);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a3c40(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a3b60(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a3d7c(s32 a, s32 b, s32 c);
extern void func_020a8ec4(void);
extern void func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a8458(s32 a, s32 b);
extern void func_020b8510(s32 a, s32 b);
extern void func_02100308(ListScreen *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_020cd3d8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern u32 func_020ca9a0(void);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020b8ce8(s32 a, s32 b, s32 c, s32 d);
extern void func_020afc00(void);
extern void func_020ae778(void);
extern void func_020af728(s32 a);
extern void func_020fee14(void);
extern u8 data_021331b0[];
extern u32 data_02147fe0, data_02147ff4, data_02148008, data_0214801c;
extern u32 data_02148050, data_02148038;
extern u8 *data_02153740;
extern u32 data_02133180[3], data_0213318c[3], data_02133198[3], data_021331a4[3];
extern u16 data_02147d28[];
extern T16 data_02147d18;

/* Sets up the list screen: builds the item list for the current mode, loads its
 * graphics, then starts the list, its sound and its sprites. */
void func_020fe588(ListScreen *screen) {
    s32 points;
    ListState *state;
    u32 *resources;
    s32 filter;
    s32 bgId;
    s32 screenData, paletteData, charData, objData, extraData;
    s32 i;
    u8 *text;
    H8 colors;
    T16 layout;
    u32 *titleRes;
    u32 titleId;
    s32 mode;
    s32 scene;
    u32 sound, soundArg;

    points    = func_020c9114();
    state     = (ListState *) ((u8 *) screen + 0x930);
    resources = (u32 *) (data_021331b0 + state->mode * 12);
    if (state->needsReset != 0) {
        func_020fab34(points);
        state->needsReset = 0;
    }
    filter = 0;
    if (state->mode == 2) {
        filter            = state->category;
        screen->itemCount = func_020fb184(screen->items, 55, filter);
    } else if (state->mode == 4) {
        filter            = 4;
        screen->itemCount = func_020fad28(screen->items, 55, filter);
    } else if (state->mode == 3) {
        filter            = 3;
        screen->itemCount = func_020fad28(screen->items, 55, filter);
    } else {
        switch (state->mode) {
            case 0:
                if (points >= 10000) {
                    filter = 7;
                } else if (points >= 300) {
                    filter = 3;
                } else {
                    filter = 1;
                }
                break;
            case 1:
                if (points >= 10000) {
                    filter = 63;
                } else if (points >= 300) {
                    filter = 27;
                } else {
                    filter = 1;
                }
                break;
        }
        screen->itemCount = func_020fb2fc(screen->items, 55, filter);
    }

    switch (state->mode) {
        case 0:
            func_020b50fc(1);
            func_020b50fc(2);
            func_020b50fc(4);
            func_020b50fc(5);
            func_020b50fc(7);
            func_020b50fc(3);
            screen->bgId = 29;
            break;
        case 1:
            func_020b50fc(1);
            func_020b50fc(2);
            func_020b50fc(4);
            func_020b50fc(5);
            func_020b50fc(7);
            func_020b50fc(3);
            screen->bgId = 30;
            break;
        case 2:
            switch (state->category) {
                case 0:
                    func_020b50fc(1);
                    break;
                case 1:
                    func_020b50fc(2);
                    break;
                case 2:
                    func_020b50fc(3);
                    break;
                case 3:
                    func_020b50fc(4);
                    break;
                case 4:
                    func_020b50fc(5);
                    break;
                case 5:
                    func_020b50fc(6);
                    break;
                case 6:
                    func_020b50fc(7);
                    break;
            }
            screen->bgId = 31;
            break;
        case 3:
            screen->bgId = 32;
            break;
        case 4:
            for (i = 0; i < screen->itemCount; i++) {
                text = func_020b4ff4();
                func_020c1550((u32) text, screen->items[i].id, (u8) screen->items[i].kind, (u32) &screen->names[i]);
            }
            screen->bgId = 33;
            break;
    }

    bgId = screen->bgId;
    func_020b50fc(bgId);
    screenData  = func_020b5024(bgId, (s32) &data_02147fe0);
    paletteData = func_020b5024(bgId, (s32) &data_02147ff4);
    charData    = func_020b5024(bgId, (s32) &data_02148008);
    objData     = func_020b5024(bgId, (s32) &data_0214801c);
    extraData   = func_020b5024(bgId, resources[0]);
    func_020b93d4(2, screenData);
    func_020b9408(2, paletteData);
    func_020b93a0(2, charData);
    func_020b9218(2, objData);
    func_020b91bc(2, extraData);
    func_020a3c40(bgId, resources[1], resources[2], (s32) &data_02148038, (s32) &data_02148050);
    *(u32 *) ((data_02153740 + 0xb000) + 0x4a8) = 6;
    *(u32 *) ((data_02153740 + 0xb000) + 0x4ac) = 1;

    if ((u32) state->mode <= 3) {
        switch (state->mode) {
            case 0:
                titleId  = 47;
                titleRes = data_02133180;
                break;
            case 2:
                titleId  = 51;
                titleRes = data_0213318c;
                break;
            case 3:
                titleId  = 53;
                titleRes = data_02133198;
                break;
            case 1:
                titleId  = 49;
                titleRes = data_021331a4;
                break;
        }
        func_020b50fc(titleId);
        func_020a3b60(titleId, titleRes[0], titleRes[1], titleRes[2], titleRes[2]);
    }
    if (state->mode != 4) {
        func_020a3d7c(2, 0, 3);
    }
    func_020a3d7c(2, 1, 8);
    func_020a8ec4();
    for (i = 0; i < 10; i++) {
        func_020a8a64(0, objData, paletteData, i + 10, 0);
        func_020a8458(0, i + 10);
    }
    func_020b8510(1, 1);
    func_020b8510(0, 1);
    func_020b8510(3, 1);
    func_020b8510(2, 3);
    scene = *(s32 *) (data_02153740 + 0xbc);
    if (scene == 6 || scene == 24 || scene == 26) {
        state->startIndex = 0;
    }
    colors = *(H8 *) data_02147d28;
    layout = data_02147d18;
    func_02100308(screen, (s32) func_020fee14, (s32) &layout, (s32) &colors, 8, 5, 0x30, screen->itemCount, state->startIndex);

    mode = state->mode;
    if (mode == 1) {
        if (state->soundPlayed == 0) {
            func_020cd3d8(8, 0x2581, 0, 0, 0);
            state->soundPlayed = 1;
        }
    } else {
        sound    = 0;
        soundArg = 0;
        switch (mode) {
            case 0:
                sound = 0x23f0;
                break;
            case 3:
                sound = 0x24b8;
                break;
            case 4:
                sound = 0x238d;
                if (func_020ca9a0() == 0) {
                    soundArg = 1;
                }
                break;
        }
        if (state->soundPlayed == 0 && sound != 0) {
            func_020cd3d8(8, sound, soundArg, 0, 1);
            state->soundPlayed = 1;
        }
    }
    func_020b8b0c(2, 25, 0);
    func_020b8b0c(2, 26, 0);
    func_020b8b0c(2, 42, 0);
    func_020b8b0c(2, 43, 0);

    switch (state->mode) {
        case 4:
            screen->cursorObj = 43;
            for (i = 0; i < 5; i++) {
                func_020b8b0c(2, (u16) (i + 20), 0);
                func_020b8b0c(2, (u16) (i + 27), 0);
                func_020b8b0c(2, (u16) (i + 5), 0);
                func_020b8b0c(2, (u16) (i + 15), 0);
                func_020b8b0c(2, (u16) (i + 37), 0);
                func_020b8ce8(2, (u16) (i + 10), 8, 11);
            }
            break;
        case 3:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_020b8b0c(2, (u16) (i + 20), 0);
                func_020b8b0c(2, (u16) (i + 27), 0);
                func_020b8b0c(2, (u16) (i + 32), 0);
                func_020b8b0c(2, (u16) i, 0);
            }
            break;
        default:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_020b8b0c(2, (u16) (i + 32), 0);
                func_020b8b0c(2, (u16) i, 0);
                func_020b8b0c(2, (u16) (i + 37), 0);
            }
            break;
    }
    func_020afc00();
    func_020ae778();
    func_020af728(0);
    if (state->mode == 1 && *(s32 *) (data_02153740 + 0xbc) == 0) {
        *(u16 *) (data_02153740 + 0xfdd0) = 16;
    }
    *(u32 *) (data_02153740 + 0xaa0) = 3;
}
