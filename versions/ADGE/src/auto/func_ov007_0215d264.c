/* from func_ov007_0216039c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

extern u32 data_ov007_0215e8c8;
extern u32 data_ov007_0215e8d0;
extern s16 data_ov007_0215e8b8;

s32 func_ov007_0215cce0(void);
s32 func_020cece0(void);
void func_0206cbdc(u32 a, u32 b, u32 c);
void func_020ce664(u32 a);
void func_020ce660(void);
void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_020d1bc4(u32 a, u32 b, u32 c);
void func_020d08e8(void);
void func_020d0c6c(u32 a, u32 b, u32 c, u32 d);
void func_ov007_0215d548(s32 a);
void func_ov007_0215ce38(void);
s32 func_ov007_0215bab4(void);

/* The link is down (status 5) because of error 0x14. */
static inline s32 IsLinkError20(void) {
    if (func_ov007_0215cce0() == 5) {
        switch (func_ov007_0215bab4()) {
            case 0x14:
                return 1;
        }
    }
    return 0;
}

/* Once connected (status 1): set the wireless buffer up and go back to state 0. */
void func_ov007_0215d264(void) {
    if (func_ov007_0215cce0() == 1) {
        if (func_020cece0() == 0) {
            func_0206cbdc(data_ov007_0215e8c8, data_ov007_0215e8d0, 0x74f8);
            func_020ce664(data_ov007_0215e8c8);
        }
        func_020ce660();
        func_020d2c64(0, 0x4b1, 0, 0, 0);
        func_020d1bc4(0, 0, 0);
        func_020d08e8();
        func_020d0c6c(0, 0, 0, 1);
        data_ov007_0215e8b8 += 1;
        func_ov007_0215d548(0);
        return;
    }
    if (IsLinkError20()) {
        func_ov007_0215ce38();
    }
}
