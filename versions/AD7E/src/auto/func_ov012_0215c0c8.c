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
void func_ov012_0215c550(void);
s32 func_ov012_0215c460(s32);
void func_ov012_0215c330(s32, s32);
void func_020b7a28(s32, s32);
void func_02004358(s32);
s32 func_ov012_0215c29c(s32);
void func_020c0240(void);
void func_020e5818(void);
void func_020e5720(s32, s32, s32);
void func_020e4ba4(s32, s32);
void func_020e4d54(void);
void func_020e4cbc(void);
void func_020e5854(void);
void func_02005970(void);

void func_ov012_0215c0c8(void) {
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
    func_02006770(3, (s32) func_ov012_0215c550);
    r5 = func_ov012_0215c460(r4);
    func_ov012_0215c330(r4, 2);
    if (((Obj *) data_ov012_0215c580)->unk_08 == 0) {
        func_020b7a28(r4, 7);
    }
    func_02004358(r5);
    *(s32 *) data_ov012_0215c580 = func_ov012_0215c29c(r4);
    func_020c0240();
    v = ((Obj *) data_ov012_0215c580)->unk_08;
    switch (v) {
        case 0:
            func_020e5818();
            break;
        case 1:
            func_020e5720(7, 1, 0);
            break;
        case 2:
            func_020e4ba4(0, -1);
            break;
        case 3:
            func_020e4d54();
            break;
        case 4:
            func_020e4cbc();
            break;
        case 5:
            func_020e5720(7, 1, (s32) data_ov012_0215c560);
            break;
        case 6:
            func_020e5854();
            break;
        default:
            break;
    }
    func_02005970();
    v = ((Obj *) data_ov012_0215c580)->unk_08;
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
