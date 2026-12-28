/* from func_020d3074 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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
    ItemName names[70];
    u8 padc88[0x1038];
    ListState state;
} ListScreen;

extern s32 func_020ba4fc(void);
extern void func_0211bc6c(s32 a);
extern s32 func_0211c2bc(ListItem *a, s32 b, s32 c);
extern s32 func_0211be60(ListItem *a, s32 b, s32 c);
extern s32 func_0211c434(ListItem *a, s32 b, s32 c);
extern void func_020eba8c(s32 a);
extern u32 func_020eb9b4(s32 a, s32 b);
extern u8 *func_020eb984(void);
extern void func_020b20e0(u32 a, u32 b, u32 c, u32 d);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efed0(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020d924c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d9164(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d9390(s32 a, s32 b, s32 c);
extern void func_020de7a0(void);
extern void func_020de340(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020ddd2c(s32 a, s32 b);
extern void func_020ef030(s32 a, s32 b);
extern void func_021218a0(ListScreen *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_020be988(s32 a, s32 b, s32 c, s32 d, s32 e);
extern u32 func_020bbecc(void);
extern void func_020ef63c(s32 a, s32 b, s32 c);
extern void func_020ef81c(s32 a, s32 b, s32 c, s32 d);
extern void func_020e5d68(void);
extern void func_020e4888(void);
extern void func_020e5890(s32 a);
extern void func_0209ea14_usa(void);
extern u8 data_0212bf34_usa[];
extern u32 data_0214e368, data_0214e37c, data_0214e390, data_0214e3a4;
extern u32 data_0214e3d8, data_0214e3c0;
extern u8 *data_0215b8b4;
extern u32 data_0212bf04_usa[3], data_0212bf10_usa[3], data_0212bf1c_usa[3], data_0212bf28_usa[3];
extern u16 data_0214e0b0[];
extern T16 data_0214e0a0;

/* Sets up the list screen: builds the item list for the current mode, loads its
 * graphics, then starts the list, its sound and its sprites. */
void func_0211fae8(ListScreen *screen) {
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

    points    = func_020ba4fc();
    state     = &screen->state;
    resources = (u32 *) (data_0212bf34_usa + state->mode * 12);
    if (state->needsReset != 0) {
        func_0211bc6c(points);
        state->needsReset = 0;
    }
    filter = 0;
    if (state->mode == 2) {
        filter            = state->category;
        screen->itemCount = func_0211c2bc(screen->items, 70, filter);
    } else if (state->mode == 4) {
        filter            = 4;
        screen->itemCount = func_0211be60(screen->items, 70, filter);
    } else if (state->mode == 3) {
        filter            = 3;
        screen->itemCount = func_0211be60(screen->items, 70, filter);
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
        screen->itemCount = func_0211c434(screen->items, 70, filter);
    }

    switch (state->mode) {
        case 0:
            func_020eba8c(1);
            func_020eba8c(2);
            func_020eba8c(4);
            func_020eba8c(5);
            func_020eba8c(7);
            func_020eba8c(3);
            screen->bgId = 29;
            break;
        case 1:
            func_020eba8c(1);
            func_020eba8c(2);
            func_020eba8c(4);
            func_020eba8c(5);
            func_020eba8c(7);
            func_020eba8c(3);
            screen->bgId = 30;
            break;
        case 2:
            switch (state->category) {
                case 0:
                    func_020eba8c(1);
                    break;
                case 1:
                    func_020eba8c(2);
                    break;
                case 2:
                    func_020eba8c(3);
                    break;
                case 3:
                    func_020eba8c(4);
                    break;
                case 4:
                    func_020eba8c(5);
                    break;
                case 5:
                    func_020eba8c(6);
                    break;
                case 6:
                    func_020eba8c(7);
                    break;
            }
            screen->bgId = 31;
            break;
        case 3:
            screen->bgId = 32;
            break;
        case 4:
            for (i = 0; i < screen->itemCount; i++) {
                text = func_020eb984();
                func_020b20e0((u32) text, screen->items[i].id, (u8) screen->items[i].kind, (u32) &screen->names[i]);
            }
            screen->bgId = 33;
            break;
    }

    bgId = screen->bgId;
    func_020eba8c(bgId);
    screenData  = func_020eb9b4(bgId, (s32) &data_0214e368);
    paletteData = func_020eb9b4(bgId, (s32) &data_0214e37c);
    charData    = func_020eb9b4(bgId, (s32) &data_0214e390);
    objData     = func_020eb9b4(bgId, (s32) &data_0214e3a4);
    extraData   = func_020eb9b4(bgId, resources[0]);
    func_020eff04(2, screenData);
    func_020eff38(2, paletteData);
    func_020efed0(2, charData);
    func_020efd44(2, objData);
    func_020efce8(2, extraData);
    func_020d924c(bgId, resources[1], resources[2], (s32) &data_0214e3c0, (s32) &data_0214e3d8);
    *(u32 *) ((data_0215b8b4 + 0xc000) + 0x838) = 6;
    *(u32 *) ((data_0215b8b4 + 0xc000) + 0x83c) = 1;

    if ((u32) state->mode <= 3) {
        switch (state->mode) {
            case 0:
                titleId  = 47;
                titleRes = data_0212bf04_usa;
                break;
            case 2:
                titleId  = 51;
                titleRes = data_0212bf10_usa;
                break;
            case 3:
                titleId  = 53;
                titleRes = data_0212bf1c_usa;
                break;
            case 1:
                titleId  = 49;
                titleRes = data_0212bf28_usa;
                break;
        }
        func_020eba8c(titleId);
        func_020d9164(titleId, titleRes[0], titleRes[1], titleRes[2], titleRes[2]);
    }
    if (state->mode != 4) {
        func_020d9390(2, 0, 3);
    }
    func_020d9390(2, 1, 8);
    func_020de7a0();
    for (i = 0; i < 10; i++) {
        func_020de340(0, objData, paletteData, i + 10, 0);
        func_020ddd2c(0, i + 10);
    }
    func_020ef030(1, 1);
    func_020ef030(0, 1);
    func_020ef030(3, 1);
    func_020ef030(2, 3);
    scene = *(s32 *) (data_0215b8b4 + 0xbc);
    if (scene == 6 || scene == 24 || scene == 26) {
        state->startIndex = 0;
    }
    colors = *(H8 *) data_0214e0b0;
    layout = data_0214e0a0;
    func_021218a0(screen, (s32) func_0209ea14_usa, (s32) &layout, (s32) &colors, 8, 5, 0x30, screen->itemCount, state->startIndex);

    mode = state->mode;
    if (mode == 1) {
        if (state->soundPlayed == 0) {
            func_020be988(8, 0x2581, 0, 0, 0);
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
                if (func_020bbecc() == 0) {
                    soundArg = 1;
                }
                break;
        }
        if (state->soundPlayed == 0 && sound != 0) {
            func_020be988(8, sound, soundArg, 0, 1);
            state->soundPlayed = 1;
        }
    }
    func_020ef63c(2, 25, 0);
    func_020ef63c(2, 26, 0);
    func_020ef63c(2, 42, 0);
    func_020ef63c(2, 43, 0);

    switch (state->mode) {
        case 4:
            screen->cursorObj = 43;
            for (i = 0; i < 5; i++) {
                func_020ef63c(2, (u16) (i + 20), 0);
                func_020ef63c(2, (u16) (i + 27), 0);
                func_020ef63c(2, (u16) (i + 5), 0);
                func_020ef63c(2, (u16) (i + 15), 0);
                func_020ef63c(2, (u16) (i + 37), 0);
                func_020ef81c(2, (u16) (i + 10), 8, 11);
            }
            break;
        case 3:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_020ef63c(2, (u16) (i + 20), 0);
                func_020ef63c(2, (u16) (i + 27), 0);
                func_020ef63c(2, (u16) (i + 32), 0);
                func_020ef63c(2, (u16) i, 0);
            }
            break;
        default:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_020ef63c(2, (u16) (i + 32), 0);
                func_020ef63c(2, (u16) i, 0);
                func_020ef63c(2, (u16) (i + 37), 0);
            }
            break;
    }
    func_020e5d68();
    func_020e4888();
    func_020e5890(0);
    if (state->mode == 1 && *(s32 *) (data_0215b8b4 + 0xbc) == 0) {
        *(u16 *) (data_0215b8b4 + 0x11160) = 16;
    }
    *(u32 *) ((data_0215b8b4 + 0x1000) + 0xe30) = 3;
}
