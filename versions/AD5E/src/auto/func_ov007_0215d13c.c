/* from func_ov007_0216039c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

extern s16 data_ov007_0215e8dc;
extern u32 data_ov007_0215e8e4;
extern u16 data_0214d61c[];

s32 func_ov007_0215cdc8(void);
s32 func_ov007_0215cdec(void);
s32 func_020d08b8(void);
void func_020d2c38(void);
void func_ov007_0215d568(u32 a);
void func_ov007_0215d388(void);
void func_ov007_0215d284(void);
s32 func_ov007_0215cd00(void);
s32 func_ov007_0215bad4(void);
void func_ov007_0215ce58(void);
void func_ov007_0215c0e0(u32 a);
void func_ov007_0215ccd0(void);
void func_ov007_0215ce10(void);

/* The link is down (status 5) because of error 0x14. */
static inline s32 IsLinkError20(void) {
    if (func_ov007_0215cd00() == 5) {
        switch (func_ov007_0215bad4()) {
            case 0x14:
                return 1;
        }
    }
    return 0;
}

/* Per-frame update of the wireless screen: run the current state, then the debug toggle. */
void func_ov007_0215d13c(void) {
    switch (data_ov007_0215e8dc) {
        case 0:
            if (func_ov007_0215cdc8() != 0 && func_020d08b8() != 0) {
                func_020d2c38();
                func_ov007_0215d568(1);
            }
            break;
        case 1:
            if (func_ov007_0215cdec() != 0) {
                func_ov007_0215d568(3);
            }
            break;
        case 3:
            func_ov007_0215d388();
            break;
        case 4:
            func_ov007_0215d284();
            break;
        case 2:
            if (func_ov007_0215cd00() == 1) {
                func_ov007_0215d568(0);
            } else if (IsLinkError20()) {
                func_ov007_0215ce58();
            }
            break;
    }
    if (data_ov007_0215e8e4 != 0) {
        func_ov007_0215c0e0(3);
    }
    if ((u16) (data_0214d61c[1] & 0x200) != 0 && (u16) (data_0214d61c[0] & 8) != 0) {
        data_ov007_0215e8e4 = (data_ov007_0215e8e4 == 0);
    }
    func_ov007_0215ccd0();
    func_ov007_0215ce10();
}
