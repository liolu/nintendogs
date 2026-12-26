#include "m2c.h"

typedef struct {
    u16 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    u8 unk_30[0xe2];
    s16 unk_112;
    s16 unk_114;
} Obj;
void func_02116da0(s32 arg0);
void func_02116dec(s32 arg0, s32 arg1);
void func_02116d20(s32 arg0, s32 arg1);
s32 func_02116cb4(s32 arg0);
void func_02116f14(s32 arg0);
void func_02021fb4(void);
s32 func_01ffdb08(s16 arg0);
void func_0202911c(s32 arg0, s32 arg1, s32 arg2);
extern void *data_02159e64;
extern u16 *data_0215a04c;
void func_02122658(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_02116da0((s32) arg0);
            return;
        case 1: {
            s32 temp;

            if (((Unk1 *) data_02159e64)->unk_a4 == 0) {
                return;
            }
            if (((Unk2 *) data_0215a04c)->unk_00 != 0x11) {
                func_02116dec((s32) arg0, 2);
                func_02116d20((s32) arg0, 0);
            } else {
                func_02116dec((s32) arg0, 0x12);
                func_02116d20((s32) arg0, 2);
                func_02021fb4();
            }
            temp = func_01ffdb08(arg0->unk_112);
            if (temp != 0) {
                func_0202911c(temp, 0x58, 1);
            }
            arg0->unk_112 = -1;
            arg0->unk_114 = -1;
            return;
        }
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
