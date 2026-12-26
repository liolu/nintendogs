#include "m2c.h"

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_02116da0(s32 arg0);
void func_02116dec(s32 arg0, s32 arg1);
void func_02116d20(s32 arg0, s32 arg1);
s32 func_02116cb4(s32 arg0);
void func_02116f14(s32 arg0);
extern void *data_02159e64;
void func_0211df08(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_02116da0((s32) arg0);
            return;
        case 1:
            if (((Unk1 *) data_02159e64)->unk_a4 == 0) {
                return;
            }
            switch (((Unk1 *) data_02159e64)->unk_9a) {
                case 0:
                    func_02116dec((s32) arg0, 0x2A);
                    func_02116d20((s32) arg0, 0);
                    return;
                case 1:
                    func_02116dec((s32) arg0, 0x28);
                    func_02116d20((s32) arg0, 1);
                    return;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02116cb4((s32) arg0) != 0) {
                func_02116f14((s32) arg0);
            }
            return;
    }
}
