#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x6];
    s16 unk_98;
} Obj;

void func_021077e0(void *arg0);
void func_0210f468(void *arg0);
void func_01ffda04(s32 arg0);

void func_0210f400(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
            func_021077e0(arg0);
            break;
        case 1:
            break;
        case 2:
            func_0210f468(arg0);
            break;
        case 3:
        case 4:
        case 5:
            break;
        case 6:
            func_01ffda04(arg0->unk_98);
            break;
    }
}
