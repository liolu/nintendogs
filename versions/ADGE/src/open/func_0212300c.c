#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
M2C_UNK func_02116cb4(M2C_UNK);
void func_02116da0(M2C_UNK);
void func_02116f14(M2C_UNK);
void func_021231f4(M2C_UNK);
extern void *data_02159e70;
extern void func_02116da0(s32 arg0);
extern void func_021231f4(s32 arg0);
extern s32 func_02116cb4(s32 arg0);
extern void func_02116f14(s32 arg0);
void func_0212300c(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (((Unk1 *) data_02159e70)->unk_b8 != 0x26) {
                return;
            }
            func_02116da0((s32) arg0);
            return;
        case 1:
            func_021231f4((s32) arg0);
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
