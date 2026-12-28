/* from func_ov007_0216039c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

extern s16 data_ov007_0215bfe4;
extern u32 data_ov007_0215e8c4_usa;
extern u16 data_0214b47c[];

s32 func_ov007_0215a844(void);
s32 func_ov007_0215a868(void);
s32 func_02092e68(void);
void func_02094fb4(void);
void func_ov007_0215af44(u32 a);
void func_ov007_0215ad84(void);
void func_ov007_0215ac80(void);
s32 func_ov007_0215a77c(void);
s32 func_ov007_02159824(void);
void func_ov007_0215a8d4(void);
void func_ov007_02159e30(u32 a);
void func_ov007_0215a74c(void);
void func_ov007_0215a88c(void);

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

/* Per-frame update of the wireless screen: run the current state, then the debug toggle. */
void func_ov007_0215ab98(void) {
    switch (data_ov007_0215bfe4) {
        case 0:
            if (func_ov007_0215a844() != 0 && func_02092e68() != 0) {
                func_02094fb4();
                func_ov007_0215af44(1);
            }
            break;
        case 1:
            if (func_ov007_0215a868() != 0) {
                func_ov007_0215af44(3);
            }
            break;
        case 3:
            func_ov007_0215ad84();
            break;
        case 4:
            func_ov007_0215ac80();
            break;
        case 2:
            if (func_ov007_0215a77c() == 1) {
                func_ov007_0215af44(0);
            } else if (IsLinkError20()) {
                func_ov007_0215a8d4();
            }
            break;
    }
    if (data_ov007_0215e8c4_usa != 0) {
        func_ov007_02159e30(3);
    }
    if ((u16) (data_0214b47c[1] & 0x200) != 0 && (u16) (data_0214b47c[0] & 8) != 0) {
        data_ov007_0215e8c4_usa = (data_ov007_0215e8c4_usa == 0);
    }
    func_ov007_0215a74c();
    func_ov007_0215a88c();
}
