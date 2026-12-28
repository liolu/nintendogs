#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x218];
    s32 unk_218;
    s32 unk_21c;
    s32 unk_220;
    s32 unk_224;
    u16 unk_228;
} Obj;
extern void func_02114cec(s32 arg0, s32 arg1, s32 arg2);
void func_021037a8(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;
    Obj *p;

    p          = (Obj *) ((u8 *) data_0215ec98 + 0x5034);
    p->unk_218 = arg0;
    p->unk_21c = 0;
    a          = 0;
    b          = 3;
    c          = 0xFFFF;
    switch (arg0) {
        case 1:
            a = 1;
            c = 0x24;
            break;
        case 2:
            a = 1;
            b = 1;
            c = 0x23;
            break;
    }
    p->unk_220 = a;
    p->unk_224 = b;
    p->unk_228 = c;
    func_02114cec(3, 0x23, 0);
    func_02114cec(1, 0x23, 0);
    func_02114cec(3, 0x24, 0);
    func_02114cec(1, 0x24, 0);
}
