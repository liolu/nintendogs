/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

s32 func_02085f8c(void);
s32 func_02085f84(s32);
u8 *func_020899f8(u32, u16 *);
void func_020899f4(s32, s32);
s32 func_02089834(u32, s32);
void func_020899d4(void);
void func_0208990c(void);
void func_02089868(void);
void func_ov012_0215f5f0(void);
s32 func_ov012_0215f500(s32);
void func_ov012_0215f3d0(s32, s32);
void func_02091da4(s32, s32);
void func_0208741c(s32);
s32 func_ov012_0215f33c(s32);
void func_0209a5a0(void);
void func_02109ad4(void);
void func_021099dc(s32, s32, s32);
void func_02108e60(s32, s32);
void func_02109010(void);
void func_02108f78(void);
void func_02109b10(void);
void func_02088a34(void);

void func_ov012_0215f168(void) {
    s32 r4;
    s32 r5;
    s32 x;
    s32 v;
    u16 arr[2];

    x      = func_02085f8c();
    r4     = func_02085f84(x);
    arr[0] = 255;
    arr[1] = 0;
    func_020899f8(r4, arr);
    func_020899f4(r4, 4);
    func_02089834(0, (s32) func_020899d4);
    func_02089834(1, (s32) func_0208990c);
    func_02089834(2, (s32) func_02089868);
    func_02089834(3, (s32) func_ov012_0215f5f0);
    r5 = func_ov012_0215f500(r4);
    func_ov012_0215f3d0(r4, 2);
    if (((Obj *) data_ov012_0215f620)->unk_08 == 0) {
        func_02091da4(r4, 7);
    }
    func_0208741c(r5);
    *(s32 *) data_ov012_0215f620 = func_ov012_0215f33c(r4);
    func_0209a5a0();
    v = ((Obj *) data_ov012_0215f620)->unk_08;
    switch (v) {
        case 0:
            func_02109ad4();
            break;
        case 1:
            func_021099dc(7, 1, 0);
            break;
        case 2:
            func_02108e60(0, -1);
            break;
        case 3:
            func_02109010();
            break;
        case 4:
            func_02108f78();
            break;
        case 5:
            func_021099dc(7, 1, (s32) data_ov012_0215f600);
            break;
        case 6:
            func_02109b10();
            break;
        default:
            break;
    }
    func_02088a34();
    v = ((Obj *) data_ov012_0215f620)->unk_08;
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
