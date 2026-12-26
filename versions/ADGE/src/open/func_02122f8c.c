#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
extern void *data_02159e64;
extern void func_02116da0(s32 arg0);
extern void func_021231f4(s32 arg0);
extern s32 func_02116cb4(s32 arg0);
extern void func_02116f14(s32 arg0);
void func_02122f8c(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_02116da0((s32) arg0);
            return;
        case 1:
            func_021231f4((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (((Unk1 *) data_02159e64)->unk_6c != 0) {
                return;
            }
            if (func_02116cb4((s32) arg0) == 0) {
                return;
            }
            func_02116f14((s32) arg0);
            return;
    }
}
