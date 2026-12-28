/* from func_ov007_0216039c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

extern u32 data_ov007_0215bfec;
extern u32 data_ov007_0215bff4;
extern s16 data_ov007_0215bfe0;

s32 func_ov007_0215a77c(void);
s32 func_02091338(void);
void func_0206c230(u32 a, u32 b, u32 c);
void func_02090cbc(u32 a);
void func_02090cb8(void);
void func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_020940ac(u32 a, u32 b, u32 c);
void func_02092e98(void);
void func_020931f8(u32 a, u32 b, u32 c, u32 d);
void func_ov007_0215af44(s32 a);
void func_ov007_0215a8d4(void);
s32 func_ov007_02159824(void);

/* The link is down (status 5) because of error 0x14. */
static inline s32 IsLinkError20(void) {
    if (func_ov007_0215a77c() == 5) {
        switch (func_ov007_02159824()) {
            case 0x14:
                return 1;
        }
    }
    return 0;
}

/* Once connected (status 1): set the wireless buffer up and go back to state 0. */
void func_ov007_0215ac80(void) {
    if (func_ov007_0215a77c() == 1) {
        if (func_02091338() == 0) {
            func_0206c230(data_ov007_0215bfec, data_ov007_0215bff4, 0x74f8);
            func_02090cbc(data_ov007_0215bfec);
        }
        func_02090cb8();
        func_02094fe0(0, 0x4b1, 0, 0, 0);
        func_020940ac(0, 0, 0);
        func_02092e98();
        func_020931f8(0, 0, 0, 1);
        data_ov007_0215bfe0 += 1;
        func_ov007_0215af44(0);
        return;
    }
    if (IsLinkError20()) {
        func_ov007_0215a8d4();
    }
}
