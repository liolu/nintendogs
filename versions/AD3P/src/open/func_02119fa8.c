#include "m2c.h"

extern s32 data_0214a978;
extern s32 data_0214a970;
extern u8 data_0215be2c[];

typedef struct {
    s16 unk_00;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x30];
    s32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
s32 func_01ffdb08(s32 arg0);
s32 func_0202817c(s32 arg0);
void *func_02093030(s32 arg0);
s32 func_02090a64(s32 arg0, s32 arg1, s32 arg2);
extern void *data_02159290;
extern void *data_02159294;
extern void *data_02158e90;
extern u8 data_0212fa4c[];
s32 func_02028100(s32);
s32 func_0208fa84(s32);
s32 func_0211a258(void);
void func_020fc36c(s32, void *);
s32 func_021178c8(s32, s32, s32);
s32 func_021177c0(s32);
void func_02104210(void);
s32 func_02119fa8(u32 arg0, s32 arg1) {
    s32 r4  = 0;
    s32 idx = -1;
    Obj *g;
    u8 *p;
    s16 i;

    g = (Obj *) data_02159290;
    p = (u8 *) (u8 *) g + 0x20;
    for (i = 0; i < 3; i = (s16) (i + 1)) {
        u16 flags = *(u16 *) p;
        if (flags & 1) {
            if (flags & 2) {
                idx = i;
                break;
            }
        }
        p += 0x14;
    }

    switch (arg0) {
        case 0x30002: {
            s32 x = 0;
            switch (arg1) {
                case 0:
                    x = func_01ffdb08(g->unk_0e);
                    break;
                case 1:
                    x = func_01ffdb08(idx);
                    break;
            }
            r4 = func_0202817c(x) + 0x78;
            break;
        }
        case 0x30005: {
            s32 t;
            r4 = 0;
            t  = ((Unk1 *) data_02158e90)->unk_04;
            switch (func_02028100(func_01ffdb08(g->unk_0e))) {
                case 0:
                    r4 = func_02090a64(t, 0x546, arg1);
                    break;
                case 1:
                    r4 = func_02090a64(t, 0x547, arg1);
                    break;
            }
            break;
        }
        case 0x30003: {
            s32 x = 0;
            switch (arg1) {
                case 0:
                    x = func_01ffdb08(g->unk_0e);
                    break;
                case 1:
                    x = func_01ffdb08(idx);
                    break;
            }
            r4 = func_0208fa84(M2C_FIELD(func_0202817c(x), u16 *, 0));
            break;
        }
        case 0x3000E: {
            s32 t;
            r4 = 0;
            t  = ((Unk1 *) data_02158e90)->unk_04;
            switch (data_0214a978) {
                case 0:
                    r4 = func_02090a64(t, 0x579, 0);
                    break;
                case 1:
                    r4 = func_02090a64(t, 0x57a, 0);
                    break;
                case 2:
                    r4 = func_02090a64(t, 0x578, 0);
                    break;
            }
            break;
        }
        case 0x3000F:
            r4 = func_0211a258();
            break;
        case 0x30013:
            func_020fc36c(data_0214a970, data_0215be2c);
            r4 = (s32) data_0215be2c;
            break;
        case 0x30000:
            if (arg1 == 1) {
                s32 t   = ((Unk1 *) data_02158e90)->unk_38;
                Unk3 *v = (Unk3 *) (func_02093030(((Unk2 *) data_02159294)->unk_04));
                s32 *e  = (s32 *) (data_0212fa4c + v->unk_00 * 0xC);
                r4      = func_02090a64(t, e[2], 1);
            }
            break;
    }
    return r4;
}
