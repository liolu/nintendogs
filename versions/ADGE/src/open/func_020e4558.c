#include "m2c.h"

typedef struct {
    u8 unk_00[0x46];
    u16 unk_46;
    u8 unk_48[0x5c];
    u16 unk_a4;
    u16 unk_a6;
    u16 unk_a8;
} Obj;
extern M2C_UNK func_020eb9fc(s32, u16, M2C_UNK);
extern void func_020d5a60(void *arg0, s32 arg1);
void func_020e4558(Obj *arg0) {
    s32 *ptr;
    s32 i;

    ptr = (s32 *) ((s8 *) (s32) arg0 + 0x144);
    for (i = 0; i < 10; i++) {
        func_020eb9fc(0, i, 0);
    }
    for (i = 0; i < 10; i++) {
        func_020eb9fc(0, i + 0xA, 0);
    }
    for (i = 0; i < 3; i++) {
        func_020eb9fc(0, i + 0x1B, 1);
    }
    for (i = 0; i < 3; i++) {
        func_020eb9fc(0, i + 0x20, 1);
        func_020eb9fc(0, i + 0x14, 0);
    }
    for (i = 0; i < 3; i++) {
        func_020eb9fc(0, i + 0x23, 1);
    }
    if (arg0->unk_a4 == 10) {
        func_020eb9fc(0, 0x1E, 1);
        func_020eb9fc(0, 0x1F, 0);
    } else {
        func_020eb9fc(0, 0x1E, 0);
        func_020eb9fc(0, 0x1F, 1);
    }
    if (arg0->unk_a8 != 1) {
        func_020eb9fc(0, 0x26, 0);
        func_020eb9fc(0, 0x27, 1);
    } else {
        func_020eb9fc(0, 0x26, 1);
        func_020eb9fc(0, 0x27, 0);
    }
    func_020d5a60((void *) ((s32) arg0 + 4), ptr[1]);
    if (*ptr == 3 || *ptr == 0) {
        for (i = 0; i < 2; i++) {
            func_020eb9fc(0, i + 0x17, 0);
        }
        func_020eb9fc(0, 0x1A, 0);
        func_020eb9fc(0, 0x19, 0);
    } else {
        if (ptr[1] != 1) {
            func_020eb9fc(0, 0x19, 1);
            func_020eb9fc(0, 0x1A, 0);
        } else {
            func_020eb9fc(0, 0x19, 0);
            func_020eb9fc(0, 0x1A, 1);
        }
    }
    switch (*ptr) {
        case 1:
            func_020eb9fc(0, 0x16, 1);
            break;
        case 2:
            func_020eb9fc(0, 0x15, 1);
            break;
        case 3:
            func_020eb9fc(0, 0x14, 1);
            break;
    }
    if (ptr[2] > 0) {
        ptr[2] = ptr[2] - 1;
        if (ptr[2] == 0) {
            *ptr = 0;
        }
    }
    if (arg0->unk_a4 >= 100) {
        arg0->unk_46 = 3;
    } else {
        arg0->unk_46 = 2;
        func_020eb9fc(0, 0x1D, 0);
    }
    func_020d5a60((void *) ((s32) arg0 + 0x2C), arg0->unk_a4);
    func_020d5a60((void *) ((s32) arg0 + 0x54), arg0->unk_a6);
    func_020d5a60((void *) ((s32) arg0 + 0x7C), arg0->unk_a8);
}
