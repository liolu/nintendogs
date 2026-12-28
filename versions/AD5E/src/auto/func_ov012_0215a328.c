/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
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
void func_ov012_0215a7b0(void);
s32 func_ov012_0215a6c0(s32);
void func_ov012_0215a590(s32, s32);
void func_020cbea0(s32, s32);
void func_020042d8(s32);
s32 func_ov012_0215a4fc(s32);
void func_020d44f4(void);
void func_02112f84(void);
void func_02112e8c(s32, s32, s32);
void func_02112310(s32, s32);
void func_021124c0(void);
void func_02112428(void);
void func_02112fc0(void);
void func_020058f0(void);

void func_ov012_0215a328(void) {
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
    func_020066f0(3, (s32) func_ov012_0215a7b0);
    r5 = func_ov012_0215a6c0(r4);
    func_ov012_0215a590(r4, 2);
    if (((Obj *) data_ov012_0215a7e0)->unk_08 == 0) {
        func_020cbea0(r4, 7);
    }
    func_020042d8(r5);
    *(s32 *) data_ov012_0215a7e0 = func_ov012_0215a4fc(r4);
    func_020d44f4();
    v = ((Obj *) data_ov012_0215a7e0)->unk_08;
    switch (v) {
        case 0:
            func_02112f84();
            break;
        case 1:
            func_02112e8c(7, 1, 0);
            break;
        case 2:
            func_02112310(0, -1);
            break;
        case 3:
            func_021124c0();
            break;
        case 4:
            func_02112428();
            break;
        case 5:
            func_02112e8c(7, 1, (s32) data_ov012_0215a7c0);
            break;
        case 6:
            func_02112fc0();
            break;
        default:
            break;
    }
    func_020058f0();
    v = ((Obj *) data_ov012_0215a7e0)->unk_08;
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
