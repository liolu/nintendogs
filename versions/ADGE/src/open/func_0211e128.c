#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk2;

typedef struct {
    s16 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
    u8 unk_30[0x104];
    s32 unk_134;
} Obj;
s32 func_02116da0(s32 arg0);
void func_02114c5c(s32 arg0);
void func_0211e29c(s32 arg0);
void func_02116dec(s32 arg0, s32 arg1);
void func_02116d20(s32 arg0, s32 arg1);
s32 func_02116cb4(s32 arg0);
void func_02116f14(s32 arg0);
extern void *data_0215a044;
extern void *data_0215a064;
extern void *data_02159e64;
void func_0211e128(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_02116da0((s32) arg0) == 0) {
                return;
            }
            func_02114c5c((s32) arg0);
            if (((Unk1 *) data_0215a044)->unk_00 == 0) {
                arg0->unk_2a = 1;
            } else {
                arg0->unk_2a = 0;
            }
            return;
        case 1:
            switch ((s16) arg0->unk_2a) {
                case 0:
                    if (arg0->unk_134 == -3) {
                        func_02116dec((s32) arg0, 0xA);
                        func_02116d20((s32) arg0, 0);
                        ((Unk2 *) data_0215a064)->unk_20 &= ~1;
                        ((Unk2 *) data_0215a064)->unk_20 &= ~2;
                    } else {
                        func_0211e29c((s32) arg0);
                    }
                    return;
                case 1:
                    if (((Unk3 *) data_02159e64)->unk_a4 == 0) {
                        return;
                    }
                    arg0->unk_2a = 0;
                    if (arg0->unk_134 == -2) {
                        arg0->unk_134 = 0x8CA0;
                    }
                    ((Unk2 *) data_0215a064)->unk_20 |= 1;
                    ((Unk2 *) data_0215a064)->unk_20 |= 2;
                    return;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02116cb4((s32) arg0) == 0) {
                return;
            }
            func_02116f14((s32) arg0);
            return;
    }
}
