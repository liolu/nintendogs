#include "m2c.h"

extern s32 data_0214352c;
extern s32 data_02143524;
extern u8 data_0215566c[];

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
s32 func_01ffda04(s32 arg0);
s32 func_02031abc(s32 arg0);
void *func_02102810(s32 arg0);
s32 func_0210047c(s32 arg0, s32 arg1, s32 arg2);
extern void *data_021554b0;
extern void *data_021554b4;
extern void *data_021569e4;
extern u8 data_0212fa84[];
s32 func_02031a40(s32);
s32 func_020ff724(s32);
s32 func_020fab18(void);
void func_020de2ec(s32, void *);
s32 func_020f8230(s32, s32, s32);
s32 func_020f8128(s32);
void func_020e5b00(void);
s32 func_020fa868(u32 arg0, s32 arg1) {
    s32 r4  = 0;
    s32 idx = -1;
    Obj *g;
    u8 *p;
    s16 i;

    g = (Obj *) data_021554b0;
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
                    x = func_01ffda04(g->unk_0e);
                    break;
                case 1:
                    x = func_01ffda04(idx);
                    break;
            }
            r4 = func_02031abc(x) + 0x78;
            break;
        }
        case 0x30005: {
            s32 t;
            r4 = 0;
            t  = ((Unk1 *) data_021569e4)->unk_04;
            switch (func_02031a40(func_01ffda04(g->unk_0e))) {
                case 0:
                    r4 = func_0210047c(t, 0x546, arg1);
                    break;
                case 1:
                    r4 = func_0210047c(t, 0x547, arg1);
                    break;
            }
            break;
        }
        case 0x30003: {
            s32 x = 0;
            switch (arg1) {
                case 0:
                    x = func_01ffda04(g->unk_0e);
                    break;
                case 1:
                    x = func_01ffda04(idx);
                    break;
            }
            r4 = func_020ff724(M2C_FIELD(func_02031abc(x), u16 *, 0));
            break;
        }
        case 0x3000E: {
            s32 t;
            r4 = 0;
            t  = ((Unk1 *) data_021569e4)->unk_04;
            switch (data_0214352c) {
                case 0:
                    r4 = func_0210047c(t, 0x579, 0);
                    break;
                case 1:
                    r4 = func_0210047c(t, 0x57a, 0);
                    break;
                case 2:
                    r4 = func_0210047c(t, 0x578, 0);
                    break;
            }
            break;
        }
        case 0x3000F:
            r4 = func_020fab18();
            break;
        case 0x30013:
            func_020de2ec(data_02143524, data_0215566c);
            r4 = (s32) data_0215566c;
            break;
        case 0x30000:
            if (arg1 == 1) {
                s32 t   = ((Unk1 *) data_021569e4)->unk_38;
                Unk3 *v = (Unk3 *) (func_02102810(((Unk2 *) data_021554b4)->unk_04));
                s32 *e  = (s32 *) (data_0212fa84 + v->unk_00 * 0xC);
                r4      = func_0210047c(t, e[2], 1);
            }
            break;
    }
    return r4;
}
