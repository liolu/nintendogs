/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x8];
    s32 unk_08;
} Obj;

s32 func_02002e50(void);
s32 func_02002e48(s32);
u8 *func_020068b4(u32, u16 *);
void func_020068b0(s32, s32);
s32 func_020066f0(u32, s32);
void func_02006890(void);
void func_020067c8(void);
void func_02006724(void);
void func_ov012_02158718(void);
s32 func_ov012_02158628(s32);
void func_ov012_021584dc(s32, s32);
void func_0208e55c(s32, s32);
void func_020042d8(s32);
s32 func_ov012_02158448(s32);
void func_02096870(void);
void func_020e573c(void);
void func_020e5778(void);
void func_020e5654(s32, s32, s32);
void func_020e4b38(s32, s32);
void func_020e4cd8(void);
void func_020e4c40(void);
void func_020e57b4(void);
void func_020058f0(void);

void func_ov012_02158248(void) {
    s32 r4;
    s32 r5;
    s32 x;
    s32 v;
    u16 arr[2];

    x      = func_02002e50();
    r4     = func_02002e48(x);
    arr[0] = 255;
    arr[1] = 0;
    func_020068b4(r4, arr);
    func_020068b0(r4, 4);
    func_020066f0(0, (s32) func_02006890);
    func_020066f0(1, (s32) func_020067c8);
    func_020066f0(2, (s32) func_02006724);
    func_020066f0(3, (s32) func_ov012_02158718);
    r5 = func_ov012_02158628(r4);
    func_ov012_021584dc(r4, 2);
    switch (((Obj *) data_ov012_02158740)->unk_08) {
        case 0:
            func_0208e55c(r4, 4);
            break;
        case 1:
            func_0208e55c(r4, 7);
            break;
    }
    func_020042d8(r5);
    *(s32 *) data_ov012_02158740 = func_ov012_02158448(r4);
    func_02096870();
    v = ((Obj *) data_ov012_02158740)->unk_08;
    switch (v) {
        case 0:
            func_020e573c();
            break;
        case 1:
            func_020e5778();
            break;
        case 2:
            func_020e5654(7, 1, 0);
            break;
        case 3:
            func_020e4b38(0, -1);
            break;
        case 4:
            func_020e4cd8();
            break;
        case 5:
            func_020e4c40();
            break;
        case 6:
            func_020e5654(7, 1, (s32) data_ov012_02158720);
            break;
        case 7:
            func_020e57b4();
            break;
    }
    func_020058f0();
    v = ((Obj *) data_ov012_02158740)->unk_08;
    switch (v) {
        case 4:
        case 5:
            *(volatile u16 *) 0x04000304 = *(volatile u16 *) 0x04000304 & ~0x8000;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
        default:
            *(volatile u16 *) 0x04000304 = *(volatile u16 *) 0x04000304 | 0x8000;
            break;
    }
}
