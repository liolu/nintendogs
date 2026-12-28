#include "m2c.h"

extern s32 data_0214e18c;
extern s32 data_0214e184;
extern u8 data_0215eec8[];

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
s32 func_01ffd77c(s32 arg0);
s32 func_0202324c(s32 arg0);
void *func_02094188(s32 arg0);
s32 func_02091ae0(s32 arg0, s32 arg1, s32 arg2);
extern void *data_0215ca3c;
extern void *data_0215ca40;
extern void *data_0215c638;
extern u8 data_02131dc0[];
s32 func_020231d0(s32);
s32 func_020904cc(s32);
s32 func_0211c878(void);
void func_020fd388(s32, void *);
s32 func_02119efc(s32, s32, s32);
s32 func_02119df4(s32);
void func_02104f00(void);
s32 func_0211c5c8(u32 arg0, s32 arg1) {
    s32 r4  = 0;
    s32 idx = -1;
    Obj *g;
    u8 *p;
    s16 i;

    g = (Obj *) data_0215ca3c;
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
                    x = func_01ffd77c(g->unk_0e);
                    break;
                case 1:
                    x = func_01ffd77c(idx);
                    break;
            }
            r4 = func_0202324c(x) + 0x78;
            break;
        }
        case 0x30005: {
            s32 t;
            r4 = 0;
            t  = ((Unk1 *) data_0215c638)->unk_04;
            switch (func_020231d0(func_01ffd77c(g->unk_0e))) {
                case 0:
                    r4 = func_02091ae0(t, 0x546, arg1);
                    break;
                case 1:
                    r4 = func_02091ae0(t, 0x547, arg1);
                    break;
            }
            break;
        }
        case 0x30003: {
            s32 x = 0;
            switch (arg1) {
                case 0:
                    x = func_01ffd77c(g->unk_0e);
                    break;
                case 1:
                    x = func_01ffd77c(idx);
                    break;
            }
            r4 = func_020904cc(M2C_FIELD(func_0202324c(x), u16 *, 0));
            break;
        }
        case 0x3000E: {
            s32 t;
            r4 = 0;
            t  = ((Unk1 *) data_0215c638)->unk_04;
            switch (data_0214e18c) {
                case 0:
                    r4 = func_02091ae0(t, 0x579, 0);
                    break;
                case 1:
                    r4 = func_02091ae0(t, 0x57a, 0);
                    break;
                case 2:
                    r4 = func_02091ae0(t, 0x578, 0);
                    break;
            }
            break;
        }
        case 0x3000F:
            r4 = func_0211c878();
            break;
        case 0x30013:
            func_020fd388(data_0214e184, data_0215eec8);
            r4 = (s32) data_0215eec8;
            break;
        case 0x30000:
            if (arg1 == 1) {
                s32 t   = ((Unk1 *) data_0215c638)->unk_38;
                Unk3 *v = (Unk3 *) (func_02094188(((Unk2 *) data_0215ca40)->unk_04));
                s32 *e  = (s32 *) (data_02131dc0 + v->unk_00 * 0xC);
                r4      = func_02091ae0(t, e[2], 1);
            }
            break;
    }
    return r4;
}
