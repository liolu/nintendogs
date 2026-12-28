#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020fbf30(void *arg0, s32 arg1);
void func_0210bb08(s32, s32, s32, s32);
void func_02113090(s32, s32);
void func_021130c4(s32, s32);
void func_02112ed0(s32, s32);
void func_02112e74(s32, s32);
void func_020fc084(void *, s32, s32, s32, s32, s32, s32, s32);
void func_02114828(Obj *arg0) {
    s32 flag;
    s32 *p;
    s32 *q;

    flag = ((*(volatile u16 *) 0x4000304 & 0x8000) >> 15) == 0;
    if (flag == 0) {
        q = (s32 *) ((u8 *) data_0215be48 + 0x53f4);
        if (q[0xA] != 0) {
            func_020fbf30((u8 *) arg0 + 8, q[1]);
            func_020fbf30((u8 *) arg0 + 0x30, q[2]);
        }
        func_0210bb08(0, 1, 2, 0xFFFF);
        if (arg0->unk_04 == 1) {
            p = (s32 *) ((u8 *) data_0215be48 + 0x1113c);
            func_02113090(0, 0);
            func_021130c4(0, p[1]);
            func_02112ed0(0, p[2]);
            func_02112e74(0, p[3]);
            q = (s32 *) ((u8 *) data_0215be48 + 0x53f4);
            func_020fc084((u8 *) arg0 + 8, 0, 4, 0xF, 2, q[1], 0, 0xC);
            func_020fc084((u8 *) arg0 + 0x30, 0, 4, 0x12, 2, q[2], 0, 0xC);
        }
    }
    arg0->unk_04 = flag;
}
