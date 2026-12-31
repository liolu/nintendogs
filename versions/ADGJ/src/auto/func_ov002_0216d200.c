/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x6b];
    u16 unk_f4;
} Unk1;

typedef struct {
    u8 pad_0[0x6c];
    s32 unk_6c;
} Obj;

s32 func_020430dc(void *);
void func_02047c30(void *, s32);
void func_0206b570(s32, s8);
void *func_0206baec(void);
s32 func_ov002_0216f2a4(void *, s32, s32, s32, s32, s32, s32);

void func_ov002_0216d200(Unk1 *arg0) {
    u16 f4;
    Obj *q;

    if (func_ov002_0216f2a4(arg0, 0, 0x1f7, 0x1f8, 0x203, 0x204, 0x64) == 0) {
        return;
    }
    if (func_020430dc(arg0) != 0) {
        q         = (Obj *) ((u8 *) func_0206baec() + 0x88);
        q->unk_6c = 0;
        func_0206b570(2, arg0->unk_88);
    }
    f4 = arg0->unk_f4;
    if ((u32) f4 >= 0x4F && (u32) f4 < 0x63) {
        func_02047c30(arg0, 0x437);
        return;
    }
    func_02047c30(arg0, 14);
}
