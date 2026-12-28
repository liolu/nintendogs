/* compiler: 1.2/base */
/* from func_02120e68 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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

extern s32 func_020948f8(void);
extern void func_0211da84(s32 a);
extern s32 func_0211e0d4(ListItem *a, s32 b, s32 c);
extern s32 func_0211dc78(ListItem *a, s32 b, s32 c);
extern s32 func_0211e24c(ListItem *a, s32 b, s32 c);
extern void func_02111298(s32 a);
extern u32 func_021111c0(s32 a, s32 b);
extern u8 *func_02111190(void);
extern void func_0208bfc8(u32 a, u32 b, u32 c, u32 d);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_02115580(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_020fd7e4(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fd6fc(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fd928(s32 a, s32 b, s32 c);
extern void func_02102b20(void);
extern void func_021026c0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_021020ac(s32 a, s32 b);
extern void func_021146e0(s32 a, s32 b);
extern void func_021233c0(ListScreen *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02098ce8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern u32 func_0209622c(void);
extern void func_02114cec(s32 a, s32 b, s32 c);
extern void func_02114ecc(s32 a, s32 b, s32 c, s32 d);
extern void func_0210a024(void);
extern void func_02108b44(void);
extern void func_02109b4c(s32 a);
extern void func_02121ea8(void);
extern u8 data_02138bdc[];
extern u32 data_02151388, data_0215139c, data_021513b0, data_021513c4;
extern u32 data_021513f8, data_021513e0;
extern u8 *data_0215ec98;
extern u32 data_02138bac[3], data_02138bb8[3], data_02138bc4[3], data_02138bd0[3];
extern u16 data_021510d0[];
extern T16 data_021510c0;

/* Sets up the list screen: builds the item list for the current mode, loads its
 * graphics, then starts the list, its sound and its sprites. */
void func_02121608(ListScreen *screen) {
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

    points    = func_020948f8();
    state     = &screen->state;
    resources = (u32 *) (data_02138bdc + state->mode * 12);
    if (state->needsReset != 0) {
        func_0211da84(points);
        state->needsReset = 0;
    }
    filter = 0;
    if (state->mode == 2) {
        filter            = state->category;
        screen->itemCount = func_0211e0d4(screen->items, 70, filter);
    } else if (state->mode == 4) {
        filter            = 4;
        screen->itemCount = func_0211dc78(screen->items, 70, filter);
    } else if (state->mode == 3) {
        filter            = 3;
        screen->itemCount = func_0211dc78(screen->items, 70, filter);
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
        screen->itemCount = func_0211e24c(screen->items, 70, filter);
    }

    switch (state->mode) {
        case 0:
            func_02111298(1);
            func_02111298(2);
            func_02111298(4);
            func_02111298(5);
            func_02111298(7);
            func_02111298(3);
            screen->bgId = 29;
            break;
        case 1:
            func_02111298(1);
            func_02111298(2);
            func_02111298(4);
            func_02111298(5);
            func_02111298(7);
            func_02111298(3);
            screen->bgId = 30;
            break;
        case 2:
            switch (state->category) {
                case 0:
                    func_02111298(1);
                    break;
                case 1:
                    func_02111298(2);
                    break;
                case 2:
                    func_02111298(3);
                    break;
                case 3:
                    func_02111298(4);
                    break;
                case 4:
                    func_02111298(5);
                    break;
                case 5:
                    func_02111298(6);
                    break;
                case 6:
                    func_02111298(7);
                    break;
            }
            screen->bgId = 31;
            break;
        case 3:
            screen->bgId = 32;
            break;
        case 4:
            for (i = 0; i < screen->itemCount; i++) {
                text = func_02111190();
                func_0208bfc8((u32) text, screen->items[i].id, (u8) screen->items[i].kind, (u32) &screen->names[i]);
            }
            screen->bgId = 33;
            break;
    }

    bgId = screen->bgId;
    func_02111298(bgId);
    screenData  = func_021111c0(bgId, (s32) &data_02151388);
    paletteData = func_021111c0(bgId, (s32) &data_0215139c);
    charData    = func_021111c0(bgId, (s32) &data_021513b0);
    objData     = func_021111c0(bgId, (s32) &data_021513c4);
    extraData   = func_021111c0(bgId, resources[0]);
    func_021155b4(2, screenData);
    func_021155e8(2, paletteData);
    func_02115580(2, charData);
    func_021153f4(2, objData);
    func_02115398(2, extraData);
    func_020fd7e4(bgId, resources[1], resources[2], (s32) &data_021513e0, (s32) &data_021513f8);
    *(u32 *) ((data_0215ec98 + 0xc000) + 0x844) = 6;
    *(u32 *) ((data_0215ec98 + 0xc000) + 0x848) = 1;

    if ((u32) state->mode <= 3) {
        switch (state->mode) {
            case 0:
                titleId  = 47;
                titleRes = data_02138bac;
                break;
            case 2:
                titleId  = 51;
                titleRes = data_02138bb8;
                break;
            case 3:
                titleId  = 53;
                titleRes = data_02138bc4;
                break;
            case 1:
                titleId  = 49;
                titleRes = data_02138bd0;
                break;
        }
        func_02111298(titleId);
        func_020fd6fc(titleId, titleRes[0], titleRes[1], titleRes[2], titleRes[2]);
    }
    if (state->mode != 4) {
        func_020fd928(2, 0, 3);
    }
    func_020fd928(2, 1, 8);
    func_02102b20();
    for (i = 0; i < 10; i++) {
        func_021026c0(0, objData, paletteData, i + 10, 0);
        func_021020ac(0, i + 10);
    }
    func_021146e0(1, 1);
    func_021146e0(0, 1);
    func_021146e0(3, 1);
    func_021146e0(2, 3);
    scene = *(s32 *) (data_0215ec98 + 0xbc);
    if (scene == 6 || scene == 24 || scene == 26) {
        state->startIndex = 0;
    }
    colors = *(H8 *) data_021510d0;
    layout = data_021510c0;
    func_021233c0(screen, (s32) func_02121ea8, (s32) &layout, (s32) &colors, 8, 5, 0x30, screen->itemCount, state->startIndex);

    mode = state->mode;
    if (mode == 1) {
        if (state->soundPlayed == 0) {
            func_02098ce8(8, 0x2581, 0, 0, 0);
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
                if (func_0209622c() == 0) {
                    soundArg = 1;
                }
                break;
        }
        if (state->soundPlayed == 0 && sound != 0) {
            func_02098ce8(8, sound, soundArg, 0, 1);
            state->soundPlayed = 1;
        }
    }
    func_02114cec(2, 25, 0);
    func_02114cec(2, 26, 0);
    func_02114cec(2, 42, 0);
    func_02114cec(2, 43, 0);

    switch (state->mode) {
        case 4:
            screen->cursorObj = 43;
            for (i = 0; i < 5; i++) {
                func_02114cec(2, (u16) (i + 20), 0);
                func_02114cec(2, (u16) (i + 27), 0);
                func_02114cec(2, (u16) (i + 5), 0);
                func_02114cec(2, (u16) (i + 15), 0);
                func_02114cec(2, (u16) (i + 37), 0);
                func_02114ecc(2, (u16) (i + 10), 8, 11);
            }
            break;
        case 3:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_02114cec(2, (u16) (i + 20), 0);
                func_02114cec(2, (u16) (i + 27), 0);
                func_02114cec(2, (u16) (i + 32), 0);
                func_02114cec(2, (u16) i, 0);
            }
            break;
        default:
            screen->cursorObj = 42;
            for (i = 0; i < 5; i++) {
                func_02114cec(2, (u16) (i + 32), 0);
                func_02114cec(2, (u16) i, 0);
                func_02114cec(2, (u16) (i + 37), 0);
            }
            break;
    }
    func_0210a024();
    func_02108b44();
    func_02109b4c(0);
    if (state->mode == 1 && *(s32 *) (data_0215ec98 + 0xbc) == 0) {
        *(u16 *) (data_0215ec98 + 0x1116c) = 16;
    }
    *(u32 *) ((data_0215ec98 + 0x1000) + 0xe34) = 3;
}
