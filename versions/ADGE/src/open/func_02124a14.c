#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x1d08];
    s32 unk_1dc4;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
extern void *data_02159e70;
s32 func_02114aec(s32);
void func_02116d20(s32, s32);
s32 func_02116da0(s32);
void func_02116dec(M2C_UNK, M2C_UNK);
void func_02116f14(M2C_UNK);
s32 func_02003a34(void);
void func_02124a14(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (((Unk1 *) data_02159e70)->unk_b8 != 0x1E) {
                return;
            }
            func_02116da0((s32) arg0);
            return;
        case 1:
            if (func_02114aec((s32) arg0) != 0) {
                return;
            }
            if (((Unk1 *) data_02159e70)->unk_1dc4 != -1) {
                return;
            }
            func_02116dec((s32) arg0, 2);
            func_02116d20((s32) arg0, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02003a34() == 0) {
                return;
            }
            func_02116f14((s32) arg0);
            return;
    }
}
