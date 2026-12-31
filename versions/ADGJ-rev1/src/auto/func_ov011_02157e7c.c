/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x8];
    s32 unk_08;
} Obj;

s32 func_02002dec(void);
s32 func_02002de4(s32);
u8 *func_02006850(u32, u16 *);
void func_0200684c(s32, s32);
s32 func_0200668c(u32, s32);
void func_0200682c(void);
void func_02006764(void);
void func_020066c0(void);
void func_ov011_02158348(void);
s32 func_ov011_02158258(s32);
void func_ov011_02158110(s32, s32);
void func_020c67ac(s32, s32);
void func_02004274(s32);
s32 func_ov011_0215807c(s32);
void func_020cec68(void);
void func_020af674(void);
void func_020af6b0(void);
void func_020af594(s32, s32, s32);
void func_020aea70(s32, s32);
void func_020aec10(void);
void func_020aeb78(void);
void func_020af6ec(void);
void func_0200588c(void);

void func_ov011_02157e7c(void) {
    s32 r4;
    s32 r5;
    s32 x;
    s32 v;
    u16 arr[2];

    x      = func_02002dec();
    r4     = func_02002de4(x);
    arr[0] = 255;
    arr[1] = 0;
    func_02006850(r4, arr);
    func_0200684c(r4, 4);
    func_0200668c(0, (s32) func_0200682c);
    func_0200668c(1, (s32) func_02006764);
    func_0200668c(2, (s32) func_020066c0);
    func_0200668c(3, (s32) func_ov011_02158348);
    r5 = func_ov011_02158258(r4);
    func_ov011_02158110(r4, 2);
    switch (((Obj *) data_ov011_02158380)->unk_08) {
        case 0:
            func_020c67ac(r4, 4);
            break;
        case 1:
            func_020c67ac(r4, 7);
            break;
    }
    func_02004274(r5);
    *(s32 *) data_ov011_02158380 = func_ov011_0215807c(r4);
    func_020cec68();
    v = ((Obj *) data_ov011_02158380)->unk_08;
    switch (v) {
        case 0:
            func_020af674();
            break;
        case 1:
            func_020af6b0();
            break;
        case 2:
            func_020af594(7, 1, 0);
            break;
        case 3:
            func_020aea70(0, -1);
            break;
        case 4:
            func_020aec10();
            break;
        case 5:
            func_020aeb78();
            break;
        case 6:
            func_020af594(7, 1, (s32) data_ov011_02158360);
            break;
        case 7:
            func_020af6ec();
            break;
    }
    func_0200588c();
    v = ((Obj *) data_ov011_02158380)->unk_08;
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
