/* from func_020e72b4 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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

extern s32 func_020ce8c4(void);
extern void func_0209a3ac(s32 a);
extern s32 func_0209a9fc(ListItem *a, s32 b, s32 c);
extern s32 func_0209a5a0(ListItem *a, s32 b, s32 c);
extern s32 func_0209ab74(ListItem *a, s32 b, s32 c);
extern void func_020ff1b4(s32 a);
extern u32 func_020ff0dc(s32 a, s32 b);
extern u8 *func_020ff0ac(void);
extern void func_020c6a7c(u32 a, u32 b, u32 c, u32 d);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_021034d8(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020ed458(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020ed370(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020ed59c(s32 a, s32 b, s32 c);
extern void func_020f2774(void);
extern void func_020f2314(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f1d00(s32 a, s32 b);
extern void func_02102608(s32 a, s32 b);
extern void func_0209ff1c(ListScreen *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_020d2c64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern u32 func_020d01f8(void);
extern void func_02102c14(s32 a, s32 b, s32 c);
extern void func_02102df4(s32 a, s32 b, s32 c, s32 d);
extern void func_020f9aec(void);
extern void func_020f860c(void);
extern void func_020f9614(s32 a);
extern void func_0209ea14(void);
extern u8 data_0212bf30[];
extern u32 data_0213ddd4, data_0213dde8, data_0213ddfc, data_0213de10;
extern u32 data_0213de44, data_0213de2c;
extern u8 *data_02159eb4;
extern u32 data_0212bf00[3], data_0212bf0c[3], data_0212bf18[3], data_0212bf24[3];
extern u16 data_0213db1c[];
extern T16 data_0213db0c;

/* Sets up the list screen: builds the item list for the current mode, loads its
 * graphics, then starts the list, its sound and its sprites. */
void func_0209e17c(ListScreen *screen) {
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

    points    = func_020ce8c4();
    state     = &screen->state;
    resources = (u32 *) (data_0212bf30 + state->mode * 12);
    if (state->needsReset != 0) {
        func_0209a3ac(points);
        state->needsReset = 0;
    }
    filter = 0;
    if (state->mode == 2) {
        filter            = state->category;
        screen->itemCount = func_0209a9fc(screen->items, 70, filter);
    } else if (state->mode == 4) {
        filter            = 4;
        screen->itemCount = func_0209a5a0(screen->items, 70, filter);
    } else if (state->mode == 3) {
        filter            = 3;
        screen->itemCount = func_0209a5a0(screen->items, 70, filter);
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
        screen->itemCount = func_0209ab74(screen->items, 70, filter);
    }

    switch (state->mode) {
        case 0:
            func_020ff1b4(1);
            func_020ff1b4(2);
            func_020ff1b4(4);
            func_020ff1b4(5);
            func_020ff1b4(7);
            func_020ff1b4(3);
            screen->bgId = 29;
            break;
        case 1:
            func_020ff1b4(1);
            func_020ff1b4(2);
            func_020ff1b4(4);
            func_020ff1b4(5);
            func_020ff1b4(7);
            func_020ff1b4(3);
            screen->bgId = 30;
            break;
        case 2:
            switch (state->category) {
                case 0:
                    func_020ff1b4(1);
                    break;
                case 1:
                    func_020ff1b4(2);
                    break;
                case 2:
                    func_020ff1b4(3);
                    break;
                case 3:
                    func_020ff1b4(4);
                    break;
                case 4:
                    func_020ff1b4(5);
                    break;
                case 5:
                    func_020ff1b4(6);
                    break;
                case 6:
                    func_020ff1b4(7);
                    break;
            }
            screen->bgId = 31;
            break;
        case 3:
            screen->bgId = 32;
            break;
        case 4:
            for (i = 0; i < screen->itemCount; i++) {
                text = func_020ff0ac();
                func_020c6a7c((u32) text, screen->items[i].id, (u8) screen->items[i].kind, (u32) &screen->names[i]);
            }
            screen->bgId = 33;
            break;
    }

    bgId = screen->bgId;
    func_020ff1b4(bgId);
    screenData  = func_020ff0dc(bgId, (s32) &data_0213ddd4);
    paletteData = func_020ff0dc(bgId, (s32) &data_0213dde8);
    charData    = func_020ff0dc(bgId, (s32) &data_0213ddfc);
    objData     = func_020ff0dc(bgId, (s32) &data_0213de10);
    extraData   = func_020ff0dc(bgId, resources[0]);
    func_0210350c(2, screenData);
    func_02103540(2, paletteData);
    func_021034d8(2, charData);
    func_0210334c(2, objData);
    func_021032f0(2, extraData);
    func_020ed458(bgId, resources[1], resources[2], (s32) &data_0213de2c, (s32) &data_0213de44);
    *(u32 *) ((data_02159eb4 + 0xc000) + 0x838) = 6;
    *(u32 *) ((data_02159eb4 + 0xc000) + 0x83c) = 1;

    if ((u32) state->mode <= 3) {
        switch (state->mode) {
            case 0:
                titleId  = 47;
                titleRes = data_0212bf00;
                break;
            case 2:
                titleId  = 51;
                titleRes = data_0212bf0c;
                break;
            case 3:
                titleId  = 53;
                titleRes = data_0212bf18;
                break;
            case 1:
                titleId  = 49;
                titleRes = data_0212bf24;
                break;
        }
        func_020ff1b4(titleId);
        func_020ed370(titleId, titleRes[0], titleRes[1], titleRes[2], titleRes[2]);
    }
    if (state->mode != 4) {
        func_020ed59c(2, 0, 3);
    }
    func_020ed59c(2, 1, 8);
    func_020f2774();
    for (i = 0; i < 10; i++) {
        func_020f2314(0, objData, paletteData, i + 10, 0);
        func_020f1d00(0, i + 10);
    }
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    scene = *(s32 *) (data_02159eb4 + 0xbc);
    if (scene == 6 || scene == 24 || scene == 26) {
        state->startIndex = 0;
    }
    colors = *(H8 *) data_0213db1c;
    layout = data_0213db0c;
    func_0209ff1c(screen, (s32) func_0209ea14, (s32) &layout, (s32) &colors, 8, 5, 0x30, screen->itemCount, state->startIndex);

    mode = state->mode;
    if (mode == 1) {
        if (state->soundPlayed == 0) {
            func_020d2c64(8, 0x2581, 0, 0, 0);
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
                if (func_020d01f8() == 0) {
                    soundArg = 1;
                }
                break;
        }
        if (state->soundPlayed == 0 && sound != 0) {
            func_020d2c64(8, sound, soundArg, 0, 1);
            state->soundPlayed = 1;
        }
    }
    func_02102c14(2, 25, 0);
    func_02102c14(2, 26, 0);
    func_02102c14(2, 42, 0);
    func_02102c14(2, 43, 0);

    switch (state->mode) {
        case 4:
            screen->cursorObj = 43;
            for (i = 0; i < 5; i++) {
                func_02102c14(2, (u16) (i + 20), 0);
                func_02102c14(2, (u16) (i + 27), 0);
                func_02102c14(2, (u16) (i + 5), 0);
                func_02102c14(2, (u16) (i + 15), 0);
                func_02102c14(2, (u16) (i + 37), 0);
                func_02102df4(2, (u16) (i + 10), 8, 11);
            }
            break;
        case 3:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_02102c14(2, (u16) (i + 20), 0);
                func_02102c14(2, (u16) (i + 27), 0);
                func_02102c14(2, (u16) (i + 32), 0);
                func_02102c14(2, (u16) i, 0);
            }
            break;
        default:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_02102c14(2, (u16) (i + 32), 0);
                func_02102c14(2, (u16) i, 0);
                func_02102c14(2, (u16) (i + 37), 0);
            }
            break;
    }
    func_020f9aec();
    func_020f860c();
    func_020f9614(0);
    if (state->mode == 1 && *(s32 *) (data_02159eb4 + 0xbc) == 0) {
        *(u16 *) (data_02159eb4 + 0x11160) = 16;
    }
    *(u32 *) ((data_02159eb4 + 0x1000) + 0xe30) = 3;
}
