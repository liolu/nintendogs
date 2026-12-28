/* from func_0211f3d0 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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

extern s32 func_020939e8(void);
extern void func_0211b524(s32 a);
extern s32 func_0211bb74(ListItem *a, s32 b, s32 c);
extern s32 func_0211b718(ListItem *a, s32 b, s32 c);
extern s32 func_0211bcec(ListItem *a, s32 b, s32 c);
extern void func_0210ea40(s32 a);
extern u32 func_0210e968(s32 a, s32 b);
extern u8 *func_0210e938(void);
extern void func_0208b604(u32 a, u32 b, u32 c, u32 d);
extern void func_02113090(s32 a, s32 b);
extern void func_021130c4(s32 a, s32 b);
extern void func_0211305c(s32 a, s32 b);
extern void func_02112ed0(s32 a, s32 b);
extern void func_02112e74(s32 a, s32 b);
extern void func_020fc76c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fc684(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fc8b0(s32 a, s32 b, s32 c);
extern void func_02101cf4(void);
extern void func_02101894(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101280(s32 a, s32 b);
extern void func_0211216c(s32 a, s32 b);
extern void func_02121170(ListScreen *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02097b94(s32 a, s32 b, s32 c, s32 d, s32 e);
extern u32 func_0209531c(void);
extern void func_02112798(s32 a, s32 b, s32 c);
extern void func_02112978(s32 a, s32 b, s32 c, s32 d);
extern void func_021092fc(void);
extern void func_02107e1c(void);
extern void func_02108e24(s32 a);
extern void func_0211fc68(void);
extern u8 data_021368dc[];
extern u32 data_0214dc48, data_0214dc5c, data_0214dc70, data_0214dc84;
extern u32 data_0214dcb8, data_0214dca0;
extern u8 *data_0215be48;
extern u32 data_021368ac[3], data_021368b8[3], data_021368c4[3], data_021368d0[3];
extern u16 data_0214d990[];
extern T16 data_0214d980;

/* Sets up the list screen: builds the item list for the current mode, loads its
 * graphics, then starts the list, its sound and its sprites. */
void func_0211f3d0(ListScreen *screen) {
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

    points    = func_020939e8();
    state     = &screen->state;
    resources = (u32 *) (data_021368dc + state->mode * 12);
    if (state->needsReset != 0) {
        func_0211b524(points);
        state->needsReset = 0;
    }
    filter = 0;
    if (state->mode == 2) {
        filter            = state->category;
        screen->itemCount = func_0211bb74(screen->items, 70, filter);
    } else if (state->mode == 4) {
        filter            = 4;
        screen->itemCount = func_0211b718(screen->items, 70, filter);
    } else if (state->mode == 3) {
        filter            = 3;
        screen->itemCount = func_0211b718(screen->items, 70, filter);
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
        screen->itemCount = func_0211bcec(screen->items, 70, filter);
    }

    switch (state->mode) {
        case 0:
            func_0210ea40(1);
            func_0210ea40(2);
            func_0210ea40(4);
            func_0210ea40(5);
            func_0210ea40(7);
            func_0210ea40(3);
            screen->bgId = 29;
            break;
        case 1:
            func_0210ea40(1);
            func_0210ea40(2);
            func_0210ea40(4);
            func_0210ea40(5);
            func_0210ea40(7);
            func_0210ea40(3);
            screen->bgId = 30;
            break;
        case 2:
            switch (state->category) {
                case 0:
                    func_0210ea40(1);
                    break;
                case 1:
                    func_0210ea40(2);
                    break;
                case 2:
                    func_0210ea40(3);
                    break;
                case 3:
                    func_0210ea40(4);
                    break;
                case 4:
                    func_0210ea40(5);
                    break;
                case 5:
                    func_0210ea40(6);
                    break;
                case 6:
                    func_0210ea40(7);
                    break;
            }
            screen->bgId = 31;
            break;
        case 3:
            screen->bgId = 32;
            break;
        case 4:
            for (i = 0; i < screen->itemCount; i++) {
                text = func_0210e938();
                func_0208b604((u32) text, screen->items[i].id, (u8) screen->items[i].kind, (u32) &screen->names[i]);
            }
            screen->bgId = 33;
            break;
    }

    bgId = screen->bgId;
    func_0210ea40(bgId);
    screenData  = func_0210e968(bgId, (s32) &data_0214dc48);
    paletteData = func_0210e968(bgId, (s32) &data_0214dc5c);
    charData    = func_0210e968(bgId, (s32) &data_0214dc70);
    objData     = func_0210e968(bgId, (s32) &data_0214dc84);
    extraData   = func_0210e968(bgId, resources[0]);
    func_02113090(2, screenData);
    func_021130c4(2, paletteData);
    func_0211305c(2, charData);
    func_02112ed0(2, objData);
    func_02112e74(2, extraData);
    func_020fc76c(bgId, resources[1], resources[2], (s32) &data_0214dca0, (s32) &data_0214dcb8);
    *(u32 *) ((data_0215be48 + 0xc000) + 0x838) = 6;
    *(u32 *) ((data_0215be48 + 0xc000) + 0x83c) = 1;

    if ((u32) state->mode <= 3) {
        switch (state->mode) {
            case 0:
                titleId  = 47;
                titleRes = data_021368ac;
                break;
            case 2:
                titleId  = 51;
                titleRes = data_021368b8;
                break;
            case 3:
                titleId  = 53;
                titleRes = data_021368c4;
                break;
            case 1:
                titleId  = 49;
                titleRes = data_021368d0;
                break;
        }
        func_0210ea40(titleId);
        func_020fc684(titleId, titleRes[0], titleRes[1], titleRes[2], titleRes[2]);
    }
    if (state->mode != 4) {
        func_020fc8b0(2, 0, 3);
    }
    func_020fc8b0(2, 1, 8);
    func_02101cf4();
    for (i = 0; i < 10; i++) {
        func_02101894(0, objData, paletteData, i + 10, 0);
        func_02101280(0, i + 10);
    }
    func_0211216c(1, 1);
    func_0211216c(0, 1);
    func_0211216c(3, 1);
    func_0211216c(2, 3);
    scene = *(s32 *) (data_0215be48 + 0xbc);
    if (scene == 6 || scene == 24 || scene == 26) {
        state->startIndex = 0;
    }
    colors = *(H8 *) data_0214d990;
    layout = data_0214d980;
    func_02121170(screen, (s32) func_0211fc68, (s32) &layout, (s32) &colors, 8, 5, 0x30, screen->itemCount, state->startIndex);

    mode = state->mode;
    if (mode == 1) {
        if (state->soundPlayed == 0) {
            func_02097b94(8, 0x2581, 0, 0, 0);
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
                if (func_0209531c() == 0) {
                    soundArg = 1;
                }
                break;
        }
        if (state->soundPlayed == 0 && sound != 0) {
            func_02097b94(8, sound, soundArg, 0, 1);
            state->soundPlayed = 1;
        }
    }
    func_02112798(2, 25, 0);
    func_02112798(2, 26, 0);
    func_02112798(2, 42, 0);
    func_02112798(2, 43, 0);

    switch (state->mode) {
        case 4:
            screen->cursorObj = 43;
            for (i = 0; i < 5; i++) {
                func_02112798(2, (u16) (i + 20), 0);
                func_02112798(2, (u16) (i + 27), 0);
                func_02112798(2, (u16) (i + 5), 0);
                func_02112798(2, (u16) (i + 15), 0);
                func_02112798(2, (u16) (i + 37), 0);
                func_02112978(2, (u16) (i + 10), 8, 11);
            }
            break;
        case 3:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_02112798(2, (u16) (i + 20), 0);
                func_02112798(2, (u16) (i + 27), 0);
                func_02112798(2, (u16) (i + 32), 0);
                func_02112798(2, (u16) i, 0);
            }
            break;
        default:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_02112798(2, (u16) (i + 32), 0);
                func_02112798(2, (u16) i, 0);
                func_02112798(2, (u16) (i + 37), 0);
            }
            break;
    }
    func_021092fc();
    func_02107e1c();
    func_02108e24(0);
    if (state->mode == 1 && *(s32 *) (data_0215be48 + 0xbc) == 0) {
        *(u16 *) (data_0215be48 + 0x11160) = 16;
    }
    *(u32 *) ((data_0215be48 + 0x1000) + 0xe30) = 3;
}
