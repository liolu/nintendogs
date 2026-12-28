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
    u8 padc88[0x103c];
    ListState state;
} ListScreen;

extern s32 func_02093954(void);
extern void func_0211bc78(s32 a);
extern s32 func_0211c2c8(ListItem *a, s32 b, s32 c);
extern s32 func_0211be6c(ListItem *a, s32 b, s32 c);
extern s32 func_0211c440(ListItem *a, s32 b, s32 c);
extern void func_0210f2f4(s32 a);
extern u32 func_0210f21c(s32 a, s32 b);
extern u8 *func_0210f1ec(void);
extern void func_0208b558(u32 a, u32 b, u32 c, u32 d);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_02113738(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_020fca68(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fc980(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fcbac(s32 a, s32 b, s32 c);
extern void func_02101fbc(void);
extern void func_02101b5c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101548(s32 a, s32 b);
extern void func_02112898(s32 a, s32 b);
extern void func_02121994(ListScreen *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02097de0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern u32 func_02095324(void);
extern void func_02112ea4(s32 a, s32 b, s32 c);
extern void func_02113084(s32 a, s32 b, s32 c, s32 d);
extern void func_021095d0(void);
extern void func_021080f0(void);
extern void func_021090f8(s32 a);
extern void func_0212047c(void);
extern u8 data_0213710c[];
extern u32 data_0214e464, data_0214e478, data_0214e48c, data_0214e4a0;
extern u32 data_0214e4d4, data_0214e4bc;
extern u8 *data_0215bd78;
extern u32 data_021370dc[3], data_021370e8[3], data_021370f4[3], data_02137100[3];
extern u16 data_0214e1ac[];
extern T16 data_0214e19c;

/* Sets up the list screen: builds the item list for the current mode, loads its
 * graphics, then starts the list, its sound and its sprites. */
void func_0211fbdc(ListScreen *screen) {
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

    points    = func_02093954();
    state     = &screen->state;
    resources = (u32 *) (data_0213710c + state->mode * 12);
    if (state->needsReset != 0) {
        func_0211bc78(points);
        state->needsReset = 0;
    }
    filter = 0;
    if (state->mode == 2) {
        filter            = state->category;
        screen->itemCount = func_0211c2c8(screen->items, 70, filter);
    } else if (state->mode == 4) {
        filter            = 4;
        screen->itemCount = func_0211be6c(screen->items, 70, filter);
    } else if (state->mode == 3) {
        filter            = 3;
        screen->itemCount = func_0211be6c(screen->items, 70, filter);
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
        screen->itemCount = func_0211c440(screen->items, 70, filter);
    }

    switch (state->mode) {
        case 0:
            func_0210f2f4(1);
            func_0210f2f4(2);
            func_0210f2f4(4);
            func_0210f2f4(5);
            func_0210f2f4(7);
            func_0210f2f4(3);
            screen->bgId = 29;
            break;
        case 1:
            func_0210f2f4(1);
            func_0210f2f4(2);
            func_0210f2f4(4);
            func_0210f2f4(5);
            func_0210f2f4(7);
            func_0210f2f4(3);
            screen->bgId = 30;
            break;
        case 2:
            switch (state->category) {
                case 0:
                    func_0210f2f4(1);
                    break;
                case 1:
                    func_0210f2f4(2);
                    break;
                case 2:
                    func_0210f2f4(3);
                    break;
                case 3:
                    func_0210f2f4(4);
                    break;
                case 4:
                    func_0210f2f4(5);
                    break;
                case 5:
                    func_0210f2f4(6);
                    break;
                case 6:
                    func_0210f2f4(7);
                    break;
            }
            screen->bgId = 31;
            break;
        case 3:
            screen->bgId = 32;
            break;
        case 4:
            for (i = 0; i < screen->itemCount; i++) {
                text = func_0210f1ec();
                func_0208b558((u32) text, screen->items[i].id, (u8) screen->items[i].kind, (u32) &screen->names[i]);
            }
            screen->bgId = 33;
            break;
    }

    bgId = screen->bgId;
    func_0210f2f4(bgId);
    screenData  = func_0210f21c(bgId, (s32) &data_0214e464);
    paletteData = func_0210f21c(bgId, (s32) &data_0214e478);
    charData    = func_0210f21c(bgId, (s32) &data_0214e48c);
    objData     = func_0210f21c(bgId, (s32) &data_0214e4a0);
    extraData   = func_0210f21c(bgId, resources[0]);
    func_0211376c(2, screenData);
    func_021137a0(2, paletteData);
    func_02113738(2, charData);
    func_021135ac(2, objData);
    func_02113550(2, extraData);
    func_020fca68(bgId, resources[1], resources[2], (s32) &data_0214e4bc, (s32) &data_0214e4d4);
    *(u32 *) ((data_0215bd78 + 0xc000) + 0x83c) = 6;
    *(u32 *) ((data_0215bd78 + 0xc000) + 0x840) = 1;

    if ((u32) state->mode <= 3) {
        switch (state->mode) {
            case 0:
                titleId  = 47;
                titleRes = data_021370dc;
                break;
            case 2:
                titleId  = 51;
                titleRes = data_021370e8;
                break;
            case 3:
                titleId  = 53;
                titleRes = data_021370f4;
                break;
            case 1:
                titleId  = 49;
                titleRes = data_02137100;
                break;
        }
        func_0210f2f4(titleId);
        func_020fc980(titleId, titleRes[0], titleRes[1], titleRes[2], titleRes[2]);
    }
    if (state->mode != 4) {
        func_020fcbac(2, 0, 3);
    }
    func_020fcbac(2, 1, 8);
    func_02101fbc();
    for (i = 0; i < 10; i++) {
        func_02101b5c(0, objData, paletteData, i + 10, 0);
        func_02101548(0, i + 10);
    }
    func_02112898(1, 1);
    func_02112898(0, 1);
    func_02112898(3, 1);
    func_02112898(2, 3);
    scene = *(s32 *) (data_0215bd78 + 0xbc);
    if (scene == 6 || scene == 24 || scene == 26) {
        state->startIndex = 0;
    }
    colors = *(H8 *) data_0214e1ac;
    layout = data_0214e19c;
    func_02121994(screen, (s32) func_0212047c, (s32) &layout, (s32) &colors, 8, 5, 0x30, screen->itemCount, state->startIndex);

    mode = state->mode;
    if (mode == 1) {
        if (state->soundPlayed == 0) {
            func_02097de0(8, 0x2581, 0, 0, 0);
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
                if (func_02095324() == 0) {
                    soundArg = 1;
                }
                break;
        }
        if (state->soundPlayed == 0 && sound != 0) {
            func_02097de0(8, sound, soundArg, 0, 1);
            state->soundPlayed = 1;
        }
    }
    func_02112ea4(2, 25, 0);
    func_02112ea4(2, 26, 0);
    func_02112ea4(2, 42, 0);
    func_02112ea4(2, 43, 0);

    switch (state->mode) {
        case 4:
            screen->cursorObj = 43;
            for (i = 0; i < 5; i++) {
                func_02112ea4(2, (u16) (i + 20), 0);
                func_02112ea4(2, (u16) (i + 27), 0);
                func_02112ea4(2, (u16) (i + 5), 0);
                func_02112ea4(2, (u16) (i + 15), 0);
                func_02112ea4(2, (u16) (i + 37), 0);
                func_02113084(2, (u16) (i + 10), 8, 11);
            }
            break;
        case 3:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_02112ea4(2, (u16) (i + 20), 0);
                func_02112ea4(2, (u16) (i + 27), 0);
                func_02112ea4(2, (u16) (i + 32), 0);
                func_02112ea4(2, (u16) i, 0);
            }
            break;
        default:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_02112ea4(2, (u16) (i + 32), 0);
                func_02112ea4(2, (u16) i, 0);
                func_02112ea4(2, (u16) (i + 37), 0);
            }
            break;
    }
    func_021095d0();
    func_021080f0();
    func_021090f8(0);
    if (state->mode == 1 && *(s32 *) (data_0215bd78 + 0xbc) == 0) {
        *(u16 *) (data_0215bd78 + 0x11164) = 16;
    }
    *(u32 *) ((data_0215bd78 + 0x1000) + 0xe34) = 3;
}
