#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
    s16 unk_6a;
    s16 unk_6c;
} Obj;

void func_020d00dc(Obj *arg0, s32 arg1, s16 arg2) {
    switch (arg1) {                                 /* irregular */
        case 2:
            arg0->unk_6c = arg2;
            return;
        case 0:
            arg0->unk_68 = arg2;
            return;
        case 1:
            arg0->unk_6a = arg2;
            return;
    }
}
