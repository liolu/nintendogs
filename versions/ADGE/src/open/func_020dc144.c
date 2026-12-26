#include "m2c.h"

typedef struct {
    u8 unk_00[0x218];
    s32 unk_218;
    s32 unk_21c;
    s32 unk_220;
    s32 unk_224;
    u16 unk_228;
} Obj;
extern void *data_02159e70;
extern void func_020eb9fc(s32 arg0, s32 arg1, s32 arg2);
void func_020dc144(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;
    Obj *p;

    p                          = (Obj *) ((u8 *) data_02159e70 + 0x5028);
    p->unk_218 = arg0;
    p->unk_21c = 0;
    a                          = 0;
    b                          = 3;
    c                          = 0xFFFF;
    switch (arg0) {
        case 1:
            a = 1;
            c = 0x25;
            break;
        case 2:
            a = 1;
            b = 1;
            c = 0x24;
            break;
    }
    p->unk_220 = a;
    p->unk_224 = b;
    p->unk_228 = c;
    func_020eb9fc(3, 0x24, 0);
    func_020eb9fc(1, 0x24, 0);
    func_020eb9fc(3, 0x25, 0);
    func_020eb9fc(1, 0x25, 0);
}
