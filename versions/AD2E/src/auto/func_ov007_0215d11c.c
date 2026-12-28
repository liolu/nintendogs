/* from func_ov007_0216039c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

extern s16 data_ov007_0215e8bc;
extern u32 data_ov007_0215e8c4;
extern u16 data_0214d5fc[];

s32 func_ov007_0215cda8(void);
s32 func_ov007_0215cdcc(void);
s32 func_020d08b8(void);
void func_020d2c38(void);
void func_ov007_0215d548(u32 a);
void func_ov007_0215d368(void);
void func_ov007_0215d264(void);
s32 func_ov007_0215cce0(void);
s32 func_ov007_0215bab4(void);
void func_ov007_0215ce38(void);
void func_ov007_0215c0c0(u32 a);
void func_ov007_0215ccb0(void);
void func_ov007_0215cdf0(void);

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

/* Per-frame update of the wireless screen: run the current state, then the debug toggle. */
void func_ov007_0215d11c(void) {
    switch (data_ov007_0215e8bc) {
        case 0:
            if (func_ov007_0215cda8() != 0 && func_020d08b8() != 0) {
                func_020d2c38();
                func_ov007_0215d548(1);
            }
            break;
        case 1:
            if (func_ov007_0215cdcc() != 0) {
                func_ov007_0215d548(3);
            }
            break;
        case 3:
            func_ov007_0215d368();
            break;
        case 4:
            func_ov007_0215d264();
            break;
        case 2:
            if (func_ov007_0215cce0() == 1) {
                func_ov007_0215d548(0);
            } else if (IsLinkError20()) {
                func_ov007_0215ce38();
            }
            break;
    }
    if (data_ov007_0215e8c4 != 0) {
        func_ov007_0215c0c0(3);
    }
    if ((u16) (data_0214d5fc[1] & 0x200) != 0 && (u16) (data_0214d5fc[0] & 8) != 0) {
        data_ov007_0215e8c4 = (data_ov007_0215e8c4 == 0);
    }
    func_ov007_0215ccb0();
    func_ov007_0215cdf0();
}
