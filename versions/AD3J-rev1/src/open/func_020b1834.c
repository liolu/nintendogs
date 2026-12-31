/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x46];
    u16 unk_46;
    u8 pad_48[0x5c];
    u16 unk_a4;
    u16 unk_a6;
    u16 unk_a8;
} Obj;
extern M2C_UNK func_020b8b0c(s32, u16, M2C_UNK);
extern void func_020a35a4(void *arg0, s32 arg1);
void func_020b1834(Obj *arg0) {
    s32 i;
    s32 j;
    s32 *ptr;

    ptr = (s32 *) ((s8 *) (s32) arg0 + 0x144);
    for (i = 0; i < 10; i++) {
        func_020b8b0c(0, i, 0);
    }
    for (i = 0; i < 10; i++) {
        func_020b8b0c(0, i + 0xA, 0);
    }
    func_020b8b0c(0, 0x1a, 1);
    func_020b8b0c(0, 0x1b, 1);
    for (j = 0; j < 3; j++) {
        func_020b8b0c(0, j + 0x1d, 1);
        func_020b8b0c(0, j + 0x14, 0);
    }
    for (i = 0; i < 3; i++) {
        func_020b8b0c(0, i + 0x20, 1);
    }
    func_020b8b0c(0, 0x1c, 1);
    func_020b8b0c(0, 0x23, 1);
    func_020a35a4((void *) ((s32) arg0 + 4), ptr[1]);
    if (*ptr == 3 || *ptr == 0) {
        for (i = 0; i < 2; i++) {
            func_020b8b0c(0, i + 0x17, 0);
        }
        func_020b8b0c(0, 0x19, 0);
    } else {
        func_020b8b0c(0, 0x19, 1);
    }
    switch (*ptr) {
        case 1:
            func_020b8b0c(0, 0x16, 1);
            break;
        case 2:
            func_020b8b0c(0, 0x15, 1);
            break;
        case 3:
            func_020b8b0c(0, 0x14, 1);
            break;
    }
    if (ptr[2] > 0) {
        ptr[2] = ptr[2] - 1;
        if (ptr[2] == 0) {
            *ptr = 0;
        }
    }
    arg0->unk_46 = 2;
    func_020a35a4((void *) ((s32) arg0 + 0x2C), arg0->unk_a4);
    func_020a35a4((void *) ((s32) arg0 + 0x54), arg0->unk_a6);
    func_020a35a4((void *) ((s32) arg0 + 0x7C), arg0->unk_a8);
}
