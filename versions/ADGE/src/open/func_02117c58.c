#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
} Obj;
void func_02116da0(s32 arg0);
s32 func_02114aec(s32 arg0);
void func_020e1800(void);
void func_02117d0c(s32 arg0);
s32 func_02116cb4(s32 arg0);
void func_02116f14(s32 arg0);
extern void *data_02159e64;
void func_02117c58(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_02116da0((s32) arg0);
            return;
        case 1:
            if (func_02114aec((s32) arg0) != 0) {
                return;
            }
            if (arg0->unk_2a == 1) {
                if (((Unk1 *) data_02159e64)->unk_a4 != 0) {
                    arg0->unk_2a = 0;
                    func_020e1800();
                }
                return;
            }
            func_02117d0c((s32) arg0);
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
