#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x32];
    s16 unk_56;
    s16 unk_58;
    u8 unk_5a[0x2];
    s16 unk_5c;
    s16 unk_5e;
} Obj;

extern s32 func_020ab43c(s32, s32 *, s32 *);
extern void func_02108b74(s32, s32);
extern void func_020a0c40(s32, s32);
extern void func_02107fd4(s32);

void func_020ab2e8(s32 arg0) {
    s16 old;
    s32 var;
    s32 diff;

    old = ((Obj *) data_021592a8)->unk_56;
    var = 0;
    if (((Obj *) data_021592a8)->unk_58 != -2) {
        return;
    }
    ((Obj *) data_021592a8)->unk_58 = arg0;
    ((Obj *) data_021592a8)->unk_5e = 0;
    if (((Obj *) data_021592a8)->unk_58 > 0) {
        ((Obj *) data_021592a8)->unk_5c = func_020ab43c(arg0, &var, (s32 *) ((u8 *) data_021592a8 + 0x60));
        ((Obj *) data_021592a8)->unk_56 += ((Obj *) data_021592a8)->unk_5c;
        if (((Obj *) data_021592a8)->unk_56 > 0x270F) {
            ((Obj *) data_021592a8)->unk_56 = 0x270F;
        }
    } else {
        func_020ab43c(arg0, &var, (s32 *) ((u8 *) data_021592a8 + 0x60));
    }
    if (!(((Obj *) data_021592a8)->unk_20 & 0x10)) {
        return;
    }
    diff = ((Obj *) data_021592a8)->unk_56 - old;
    switch (((Obj *) data_021592a8)->unk_58) {
        case -1:
        case 0:
            func_02108b74(3, diff);
            func_020a0c40(8, var);
            break;
        case 1:
            func_02108b74(2, diff);
            func_020a0c40(9, diff);
            break;
        case 2:
            func_02108b74(1, diff);
            func_020a0c40(0xA, diff);
            break;
    }
    func_02107fd4(9);
}
