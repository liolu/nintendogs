#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020d8a50(void *arg0, s32 arg1);
void func_020e8578(s32, s32, s32, s32);
void func_020eff04(s32, s32);
void func_020eff38(s32, s32);
void func_020efd44(s32, s32);
void func_020efce8(s32, s32);
void func_020d8ba4(void *, s32, s32, s32, s32, s32, s32, s32);
void func_020f1684(Obj *arg0) {
    s32 flag;
    s32 *p;
    s32 *q;

    flag = ((*(volatile u16 *) 0x4000304 & 0x8000) >> 15) == 0;
    if (flag == 0) {
        q = (s32 *) ((u8 *) data_0215b8b4 + 0x53f8);
        if (q[0xA] != 0) {
            func_020d8a50((u8 *) arg0 + 8, q[1]);
            func_020d8a50((u8 *) arg0 + 0x30, q[2]);
        }
        func_020e8578(0, 1, 2, 0xFFFF);
        if (arg0->unk_04 == 1) {
            p = (s32 *) ((u8 *) data_0215b8b4 + 0x11140);
            func_020eff04(0, 0);
            func_020eff38(0, p[1]);
            func_020efd44(0, p[2]);
            func_020efce8(0, p[3]);
            q = (s32 *) ((u8 *) data_0215b8b4 + 0x53f8);
            func_020d8ba4((u8 *) arg0 + 8, 0, 4, 0xF, 2, q[1], 0, 0xC);
            func_020d8ba4((u8 *) arg0 + 0x30, 0, 4, 0x12, 2, q[2], 0, 0xC);
        }
    }
    arg0->unk_04 = flag;
}
