/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

s32 func_02002e60(void);
s32 func_02002e58(s32);
u8 *func_020068c4(u32, u16 *);
void func_020068c0(s32, s32);
s32 func_02006700(u32, s32);
void func_020068a0(void);
void func_020067d8(void);
void func_02006734(void);
void func_ov012_0215c6f0(void);
s32 func_ov012_0215c600(s32);
void func_ov012_0215c4d0(s32, s32);
void func_02090f40(s32, s32);
void func_020042e8(s32);
s32 func_ov012_0215c43c(s32);
void func_0209944c(void);
void func_02108dac(void);
void func_02108cb4(s32, s32, s32);
void func_02108138(s32, s32);
void func_021082e8(void);
void func_02108250(void);
void func_02108de8(void);
void func_02005900(void);

void func_ov012_0215c268(void) {
    s32 r4;
    s32 r5;
    s32 x;
    s32 v;
    u16 arr[2];

    x      = func_02002e60();
    r4     = func_02002e58(x);
    arr[0] = 255;
    arr[1] = 0;
    func_020068c4(r4, arr);
    func_020068c0(r4, 4);
    func_02006700(0, (s32) func_020068a0);
    func_02006700(1, (s32) func_020067d8);
    func_02006700(2, (s32) func_02006734);
    func_02006700(3, (s32) func_ov012_0215c6f0);
    r5 = func_ov012_0215c600(r4);
    func_ov012_0215c4d0(r4, 2);
    if (((Obj *) data_ov012_0215c720)->unk_08 == 0) {
        func_02090f40(r4, 7);
    }
    func_020042e8(r5);
    *(s32 *) data_ov012_0215c720 = func_ov012_0215c43c(r4);
    func_0209944c();
    v = ((Obj *) data_ov012_0215c720)->unk_08;
    switch (v) {
        case 0:
            func_02108dac();
            break;
        case 1:
            func_02108cb4(7, 1, 0);
            break;
        case 2:
            func_02108138(0, -1);
            break;
        case 3:
            func_021082e8();
            break;
        case 4:
            func_02108250();
            break;
        case 5:
            func_02108cb4(7, 1, (s32) data_ov012_0215c700);
            break;
        case 6:
            func_02108de8();
            break;
        default:
            break;
    }
    func_02005900();
    v = ((Obj *) data_ov012_0215c720)->unk_08;
    switch (v) {
        case 3:
        case 4:
            *(volatile u16 *) 0x04000304 = *(volatile u16 *) 0x04000304 & ~0x8000;
            break;
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
        default:
            *(volatile u16 *) 0x04000304 = *(volatile u16 *) 0x04000304 | 0x8000;
            break;
    }
}
