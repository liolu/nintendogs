/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

s32 func_02002ed0(void);
s32 func_02002ec8(s32);
u8 *func_02006934(u32, u16 *);
void func_02006930(s32, s32);
s32 func_02006770(u32, s32);
void func_02006910(void);
void func_02006848(void);
void func_020067a4(void);
void func_ov012_0215c610(void);
s32 func_ov012_0215c520(s32);
void func_ov012_0215c3f0(s32, s32);
void func_02090e94(s32, s32);
void func_02004358(s32);
s32 func_ov012_0215c35c(s32);
void func_02099698(void);
void func_02109080(void);
void func_02108f88(s32, s32, s32);
void func_0210840c(s32, s32);
void func_021085bc(void);
void func_02108524(void);
void func_021090bc(void);
void func_02005970(void);

void func_ov012_0215c188(void) {
    s32 r4;
    s32 r5;
    s32 x;
    s32 v;
    u16 arr[2];

    x      = func_02002ed0();
    r4     = func_02002ec8(x);
    arr[0] = 255;
    arr[1] = 0;
    func_02006934(r4, arr);
    func_02006930(r4, 4);
    func_02006770(0, (s32) func_02006910);
    func_02006770(1, (s32) func_02006848);
    func_02006770(2, (s32) func_020067a4);
    func_02006770(3, (s32) func_ov012_0215c610);
    r5 = func_ov012_0215c520(r4);
    func_ov012_0215c3f0(r4, 2);
    if (((Obj *) data_ov012_0215c640)->unk_08 == 0) {
        func_02090e94(r4, 7);
    }
    func_02004358(r5);
    *(s32 *) data_ov012_0215c640 = func_ov012_0215c35c(r4);
    func_02099698();
    v = ((Obj *) data_ov012_0215c640)->unk_08;
    switch (v) {
        case 0:
            func_02109080();
            break;
        case 1:
            func_02108f88(7, 1, 0);
            break;
        case 2:
            func_0210840c(0, -1);
            break;
        case 3:
            func_021085bc();
            break;
        case 4:
            func_02108524();
            break;
        case 5:
            func_02108f88(7, 1, (s32) data_ov012_0215c620);
            break;
        case 6:
            func_021090bc();
            break;
        default:
            break;
    }
    func_02005970();
    v = ((Obj *) data_ov012_0215c640)->unk_08;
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
