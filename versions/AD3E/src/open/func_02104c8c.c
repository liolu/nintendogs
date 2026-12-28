#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020ecc78(void *arg0, s32 arg1);
void func_020fc27c(s32, s32, s32, s32);
void func_0210350c(s32, s32);
void func_02103540(s32, s32);
void func_0210334c(s32, s32);
void func_021032f0(s32, s32);
void func_020ecdcc(void *, s32, s32, s32, s32, s32, s32, s32);
void func_02104c8c(Obj *arg0) {
    s32 flag;
    s32 *p;
    s32 *q;

    flag = ((*(volatile u16 *) 0x4000304 & 0x8000) >> 15) == 0;
    if (flag == 0) {
        q = (s32 *) ((u8 *) data_02159eb4 + 0x53f4);
        if (q[0xA] != 0) {
            func_020ecc78((u8 *) arg0 + 8, q[1]);
            func_020ecc78((u8 *) arg0 + 0x30, q[2]);
        }
        func_020fc27c(0, 1, 2, 0xFFFF);
        if (arg0->unk_04 == 1) {
            p = (s32 *) ((u8 *) data_02159eb4 + 0x1113c);
            func_0210350c(0, 0);
            func_02103540(0, p[1]);
            func_0210334c(0, p[2]);
            func_021032f0(0, p[3]);
            q = (s32 *) ((u8 *) data_02159eb4 + 0x53f4);
            func_020ecdcc((u8 *) arg0 + 8, 0, 4, 0xF, 2, q[1], 0, 0xC);
            func_020ecdcc((u8 *) arg0 + 0x30, 0, 4, 0x12, 2, q[2], 0, 0xC);
        }
    }
    arg0->unk_04 = flag;
}
