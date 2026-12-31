/* compiler: 1.2/base */
/* from func_020fb844 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    u32 w[4];
} T16;
typedef struct {
    u16 w[8];
} H8;

/* One entry of the item list (0x20 bytes). */
typedef struct {
    u8 unk_00[2];
    u16 id;
    u8 unk_04[0x18];
    s32 kind;
} ListItem;

typedef struct {
    u32 w[3];
} ItemName;

/* Which list the screen shows, and what was already done for it. */
typedef struct {
    s32 mode;
    s32 category;
    s32 unk8;
    s32 startIndex;
    s32 needsReset;
    s32 soundPlayed;
} ListState;

typedef struct {
    u8 unk_00[0x68];
    ListItem items[70];
    s32 itemCount;
    u8 pad92c[8];
    s32 bgId;
    u8 pad938[4];
    u16 cursorObj;
    u8 pad93e[2];
    ItemName names[21];
    u8 pada3c[0xa8];
    ListState state;
} ListScreen;

extern s32 func_02090f1c(void);
extern void func_020f7b0c(s32 a);
extern s32 func_020f815c(ListItem *a, s32 b, s32 c);
extern s32 func_020f7d00(ListItem *a, s32 b, s32 c);
extern s32 func_020f82d4(ListItem *a, s32 b, s32 c);
extern void func_020eb2b4(s32 a);
extern u32 func_020eb1dc(s32 a, s32 b);
extern u8 *func_020eb1ac(void);
extern void func_02089250(u32 a, u32 b, u32 c, u32 d);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9c9c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d9bb4(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d9dd0(s32 a, s32 b, s32 c);
extern void func_020deef0(void);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de480(s32 a, s32 b);
extern void func_020ee830(s32 a, s32 b);
extern void func_020fd5dc(ListScreen *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02094fe0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern u32 func_020927a8(void);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020eefe8(s32 a, s32 b, s32 c, s32 d);
extern void func_020e5cc8(void);
extern void func_020e4840(void);
extern void func_020e57f0(s32 a);
extern void func_020fc0d8(s32 x, s32 idx);
extern u8 data_02132a7c[];
extern u32 data_02148454, data_02148468, data_0214847c, data_02148490;
extern u32 data_021484a4, data_021484d8;
extern u8 *data_02154940;
extern u32 data_021484c0;
extern u32 data_02132a4c[3], data_02132a58[3], data_02132a64[3];
extern u32 data_02132a70[3];
extern H8 data_021481b0;
extern T16 data_021481a0;

/* Sets up the list screen: builds the item list for the current mode, loads its
 * graphics, then starts the list, its sound and its sprites. */
void func_020fb844(ListScreen *screen) {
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

    points    = func_02090f1c();
    state     = &screen->state;
    resources = (u32 *) (data_02132a7c + state->mode * 12);
    if (state->needsReset != 0) {
        func_020f7b0c(points);
        state->needsReset = 0;
    }
    filter = 0;
    if (state->mode == 2) {
        filter            = state->category;
        screen->itemCount = func_020f815c(screen->items, 70, filter);
    } else if (state->mode == 4) {
        filter            = 4;
        screen->itemCount = func_020f7d00(screen->items, 70, filter);
    } else if (state->mode == 3) {
        filter            = 3;
        screen->itemCount = func_020f7d00(screen->items, 70, filter);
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
        screen->itemCount = func_020f82d4(screen->items, 70, filter);
    }

    switch (state->mode) {
        case 0:
            func_020eb2b4(1);
            func_020eb2b4(2);
            func_020eb2b4(4);
            func_020eb2b4(5);
            func_020eb2b4(7);
            func_020eb2b4(3);
            screen->bgId = 29;
            break;
        case 1:
            func_020eb2b4(1);
            func_020eb2b4(2);
            func_020eb2b4(4);
            func_020eb2b4(5);
            func_020eb2b4(7);
            func_020eb2b4(3);
            screen->bgId = 30;
            break;
        case 2:
            switch (state->category) {
                case 0:
                    func_020eb2b4(1);
                    break;
                case 1:
                    func_020eb2b4(2);
                    break;
                case 2:
                    func_020eb2b4(3);
                    break;
                case 3:
                    func_020eb2b4(4);
                    break;
                case 4:
                    func_020eb2b4(5);
                    break;
                case 5:
                    func_020eb2b4(6);
                    break;
                case 6:
                    func_020eb2b4(7);
                    break;
            }
            screen->bgId = 31;
            break;
        case 3:
            screen->bgId = 32;
            break;
        case 4:
            for (i = 0; i < screen->itemCount; i++) {
                text = func_020eb1ac();
                func_02089250((u32) text, screen->items[i].id, (u8) screen->items[i].kind, (u32) &screen->names[i]);
            }
            screen->bgId = 33;
            break;
    }

    bgId = screen->bgId;
    func_020eb2b4(bgId);
    screenData  = func_020eb1dc(bgId, (s32) &data_02148468);
    paletteData = func_020eb1dc(bgId, (s32) &data_0214847c);
    charData    = func_020eb1dc(bgId, (s32) &data_02148490);
    objData     = func_020eb1dc(bgId, (s32) &data_021484a4);
    extraData   = func_020eb1dc(bgId, resources[0]);
    func_020ef69c(2, screenData);
    func_020ef6c8(2, paletteData);
    func_020ef670(2, charData);
    func_020ef4f8(2, objData);
    func_020ef4a4(2, extraData);
    func_020d9c9c(bgId, resources[1], resources[2], (s32) &data_021484c0, (s32) &data_021484d8);
    *(u32 *) ((data_02154940 + 0xb000) + 0x65c) = 6;
    *(u32 *) ((data_02154940 + 0xb000) + 0x660) = 1;

    if ((u32) state->mode <= 3) {
        switch (state->mode) {
            case 0:
                titleId  = 47;
                titleRes = data_02132a4c;
                break;
            case 2:
                titleId  = 51;
                titleRes = data_02132a58;
                break;
            case 3:
                titleId  = 53;
                titleRes = data_02132a64;
                break;
            case 1:
                titleId  = 49;
                titleRes = data_02132a70;
                break;
        }
        func_020eb2b4(titleId);
        func_020d9bb4(titleId, titleRes[0], titleRes[1], titleRes[2], titleRes[2]);
    }
    if (state->mode != 4) {
        func_020d9dd0(2, 0, 3);
    }
    func_020d9dd0(2, 1, 8);
    func_020deef0();
    for (i = 0; i < 10; i++) {
        func_020dea90(0, objData, paletteData, i + 10, 0);
        func_020de480(0, i + 10);
    }
    func_020ee830(1, 1);
    func_020ee830(0, 1);
    func_020ee830(3, 1);
    func_020ee830(2, 3);
    scene = *(s32 *) (data_02154940 + 0xbc);
    if (scene == 6 || scene == 24 || scene == 26) {
        state->startIndex = 0;
    }
    colors = data_021481b0;
    layout = data_021481a0;
    func_020fd5dc(screen, (s32) func_020fc0d8, (s32) &layout, (s32) &colors, 8, 5, 0x30, screen->itemCount, state->startIndex);

    mode = state->mode;
    if (mode == 1) {
        if (state->soundPlayed == 0) {
            func_02094fe0(8, 0x2581, 0, 0, 0);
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
                if (func_020927a8() == 0) {
                    soundArg = 1;
                }
                break;
        }
        if (state->soundPlayed == 0 && sound != 0) {
            func_02094fe0(8, sound, soundArg, 0, 1);
            state->soundPlayed = 1;
        }
    }
    func_020eee24(2, 25, 0);
    func_020eee24(2, 26, 0);
    func_020eee24(2, 42, 0);
    func_020eee24(2, 43, 0);

    switch (state->mode) {
        case 4:
            screen->cursorObj = 43;
            for (i = 0; i < 5; i++) {
                func_020eee24(2, (u16) (i + 20), 0);
                func_020eee24(2, (u16) (i + 27), 0);
                func_020eee24(2, (u16) (i + 5), 0);
                func_020eee24(2, (u16) (i + 15), 0);
                func_020eee24(2, (u16) (i + 37), 0);
                func_020eefe8(2, (u16) (i + 10), 8, 11);
            }
            break;
        case 3:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_020eee24(2, (u16) (i + 20), 0);
                func_020eee24(2, (u16) (i + 27), 0);
                func_020eee24(2, (u16) (i + 32), 0);
                func_020eee24(2, (u16) i, 0);
            }
            break;
        default:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_020eee24(2, (u16) (i + 32), 0);
                func_020eee24(2, (u16) i, 0);
                func_020eee24(2, (u16) (i + 37), 0);
            }
            break;
    }
    func_020e5cc8();
    func_020e4840();
    func_020e57f0(0);
    if (state->mode == 1 && *(s32 *) (data_02154940 + 0xbc) == 0) {
        *(u16 *) (data_02154940 + 0xff84) = 16;
    }
    *(u32 *) ((data_02154940 + 0xc54)) = 3;
}
