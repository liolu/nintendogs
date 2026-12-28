#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_021157c4(void *arg0);
void func_02114abc(void *arg0);

void func_02114a74(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
        case 1:
            break;
        case 2:
            func_021157c4(arg0);
            break;
        case 3:
            func_02114abc(arg0);
            break;
    }
}
