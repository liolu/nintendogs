/* compiler: 1.2/base */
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
    ListItem items[55];
    s32 itemCount;
    u8 pad74c[8];
    s32 bgId;
    u8 pad758[4];
    u16 cursorObj;
    u8 pad75e[2];
    ItemName names[24];
    u8 pad880[0xac];
    ListState state;
} ListScreen;

extern s32 func_02102f50(void);
extern void func_020b493c(s32 a);
extern s32 func_020b4f8c(ListItem *a, s32 b, s32 c);
extern s32 func_020b4b30(ListItem *a, s32 b, s32 c);
extern s32 func_020b5104(ListItem *a, s32 b, s32 c);
extern void func_020ef708(s32 a);
extern u32 func_020ef630(s32 a, s32 b);
extern u8 *func_020ef600(void);
extern void func_020fb6a8(u32 a, u32 b, u32 c, u32 d);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de60c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de524(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de748(s32 a, s32 b, s32 c);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e2e40(s32 a, s32 b);
extern void func_020f2b14(s32 a, s32 b);
extern void func_020ba1a0(ListScreen *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_021071f0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern u32 func_02104860(void);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020f3278(s32 a, s32 b, s32 c, s32 d);
extern void func_020ea240(void);
extern void func_020e8e28(void);
extern void func_020e9d68(s32 a);
extern void func_020b8ca4(void);
extern u8 data_0212b294[];
extern u32 data_0213d448, data_0213d45c, data_0213d470, data_0213d484;
extern u32 data_0213d4b8, data_0213d4a0;
extern u8 *data_021554e8;
extern u32 data_0212b264[3], data_0212b270[3], data_0212b27c[3], data_0212b288[3];
extern u16 data_0213d190[];
extern T16 data_0213d180;

/* Sets up the list screen: builds the item list for the current mode, loads its
 * graphics, then starts the list, its sound and its sprites. */
void func_020b8410(ListScreen *screen) {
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

    points    = func_02102f50();
    state     = &screen->state;
    resources = (u32 *) (data_0212b294 + state->mode * 12);
    if (state->needsReset != 0) {
        func_020b493c(points);
        state->needsReset = 0;
    }
    filter = 0;
    if (state->mode == 2) {
        filter            = state->category;
        screen->itemCount = func_020b4f8c(screen->items, 55, filter);
    } else if (state->mode == 4) {
        filter            = 4;
        screen->itemCount = func_020b4b30(screen->items, 55, filter);
    } else if (state->mode == 3) {
        filter            = 3;
        screen->itemCount = func_020b4b30(screen->items, 55, filter);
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
        screen->itemCount = func_020b5104(screen->items, 55, filter);
    }

    switch (state->mode) {
        case 0:
            func_020ef708(1);
            func_020ef708(2);
            func_020ef708(4);
            func_020ef708(5);
            func_020ef708(7);
            func_020ef708(3);
            screen->bgId = 29;
            break;
        case 1:
            func_020ef708(1);
            func_020ef708(2);
            func_020ef708(4);
            func_020ef708(5);
            func_020ef708(7);
            func_020ef708(3);
            screen->bgId = 30;
            break;
        case 2:
            switch (state->category) {
                case 0:
                    func_020ef708(1);
                    break;
                case 1:
                    func_020ef708(2);
                    break;
                case 2:
                    func_020ef708(3);
                    break;
                case 3:
                    func_020ef708(4);
                    break;
                case 4:
                    func_020ef708(5);
                    break;
                case 5:
                    func_020ef708(6);
                    break;
                case 6:
                    func_020ef708(7);
                    break;
            }
            screen->bgId = 31;
            break;
        case 3:
            screen->bgId = 32;
            break;
        case 4:
            for (i = 0; i < screen->itemCount; i++) {
                text = func_020ef600();
                func_020fb6a8((u32) text, screen->items[i].id, (u8) screen->items[i].kind, (u32) &screen->names[i]);
            }
            screen->bgId = 33;
            break;
    }

    bgId = screen->bgId;
    func_020ef708(bgId);
    screenData  = func_020ef630(bgId, (s32) &data_0213d448);
    paletteData = func_020ef630(bgId, (s32) &data_0213d45c);
    charData    = func_020ef630(bgId, (s32) &data_0213d470);
    objData     = func_020ef630(bgId, (s32) &data_0213d484);
    extraData   = func_020ef630(bgId, resources[0]);
    func_020f3964(2, screenData);
    func_020f3998(2, paletteData);
    func_020f3930(2, charData);
    func_020f37a8(2, objData);
    func_020f374c(2, extraData);
    func_020de60c(bgId, resources[1], resources[2], (s32) &data_0213d4a0, (s32) &data_0213d4b8);
    *(u32 *) ((data_021554e8 + 0xb000) + 0x3a0) = 6;
    *(u32 *) ((data_021554e8 + 0xb000) + 0x3a4) = 1;

    if ((u32) state->mode <= 3) {
        switch (state->mode) {
            case 0:
                titleId  = 47;
                titleRes = data_0212b264;
                break;
            case 2:
                titleId  = 51;
                titleRes = data_0212b270;
                break;
            case 3:
                titleId  = 53;
                titleRes = data_0212b27c;
                break;
            case 1:
                titleId  = 49;
                titleRes = data_0212b288;
                break;
        }
        func_020ef708(titleId);
        func_020de524(titleId, titleRes[0], titleRes[1], titleRes[2], titleRes[2]);
    }
    if (state->mode != 4) {
        func_020de748(2, 0, 3);
    }
    func_020de748(2, 1, 8);
    func_020e38ac();
    for (i = 0; i < 10; i++) {
        func_020e344c(0, objData, paletteData, i + 10, 0);
        func_020e2e40(0, i + 10);
    }
    func_020f2b14(1, 1);
    func_020f2b14(0, 1);
    func_020f2b14(3, 1);
    func_020f2b14(2, 3);
    scene = *(s32 *) (data_021554e8 + 0xbc);
    if (scene == 6 || scene == 24 || scene == 26) {
        state->startIndex = 0;
    }
    colors = *(H8 *) data_0213d190;
    layout = data_0213d180;
    func_020ba1a0(screen, (s32) func_020b8ca4, (s32) &layout, (s32) &colors, 8, 5, 0x30, screen->itemCount, state->startIndex);

    mode = state->mode;
    if (mode == 1) {
        if (state->soundPlayed == 0) {
            func_021071f0(8, 0x2581, 0, 0, 0);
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
                if (func_02104860() == 0) {
                    soundArg = 1;
                }
                break;
        }
        if (state->soundPlayed == 0 && sound != 0) {
            func_021071f0(8, sound, soundArg, 0, 1);
            state->soundPlayed = 1;
        }
    }
    func_020f309c(2, 25, 0);
    func_020f309c(2, 26, 0);
    func_020f309c(2, 42, 0);
    func_020f309c(2, 43, 0);

    switch (state->mode) {
        case 4:
            screen->cursorObj = 43;
            for (i = 0; i < 5; i++) {
                func_020f309c(2, (u16) (i + 20), 0);
                func_020f309c(2, (u16) (i + 27), 0);
                func_020f309c(2, (u16) (i + 5), 0);
                func_020f309c(2, (u16) (i + 15), 0);
                func_020f309c(2, (u16) (i + 37), 0);
                func_020f3278(2, (u16) (i + 10), 8, 11);
            }
            break;
        case 3:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_020f309c(2, (u16) (i + 20), 0);
                func_020f309c(2, (u16) (i + 27), 0);
                func_020f309c(2, (u16) (i + 32), 0);
                func_020f309c(2, (u16) i, 0);
            }
            break;
        default:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_020f309c(2, (u16) (i + 32), 0);
                func_020f309c(2, (u16) i, 0);
                func_020f309c(2, (u16) (i + 37), 0);
            }
            break;
    }
    func_020ea240();
    func_020e8e28();
    func_020e9d68(0);
    if (state->mode == 1 && *(s32 *) (data_021554e8 + 0xbc) == 0) {
        *(u16 *) (data_021554e8 + 0xfcc8) = 16;
    }
    *(u32 *) (data_021554e8 + 0xa9c) = 3;
}
