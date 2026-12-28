/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov007_0215ff8c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[5];
} T5;

extern u16 data_0214f800[];
extern u32 data_ov007_02160c8c;
extern u32 data_ov007_02160e4c;
extern u32 data_ov007_02160e54;
extern u32 data_ov007_02160e48;
extern u32 data_ov007_02160e50;
extern u32 data_ov007_02160e44;
extern u8 data_ov007_02160ce8[];
extern T5 data_ov007_02160cd4;
extern u8 data_ov007_02160cf0[];
extern u8 data_ov007_02160d0c[];

extern u32 func_020963c8(void);
extern BOOL func_ov007_0215eda0(void);
extern BOOL func_020959e4(void);
extern void func_02097db4(void);
extern void func_ov007_0215dc2c(void);
extern BOOL func_ov007_0215edc4(void);
extern void func_ov007_0215ef70(s32 a);
extern void func_ov007_0215ef54(u32 a, u32 b);
extern void func_ov007_02160440(void);
extern void func_ov007_021602bc(void);
extern BOOL func_020d5db8(void);
extern void func_020d5d9c(void);
extern void func_ov007_0215dbb0(void);
extern void func_ov007_0215ee30(void);
extern u32 func_ov007_0215e0e8(s32 a);
extern void func_02005ee8(s32 a, u8 b, void *c, ...);
extern void func_ov007_0215ede8(void);

void func_ov007_0215feac(void) {
    u32 uVar6;
    T5 tbl;
    u32 state;

    if ((u16) (data_0214f800[1] & 8) != 0 && (u16) (data_0214f800[1] & 4) != 0 && (u16) (data_0214f800[0] & 0x100) != 0) {
        data_ov007_02160c8c = 0;
    }
    uVar6 = data_ov007_02160c8c;
    if (uVar6 != 0xffffffff) {
        if (uVar6 != 0) {
            data_ov007_02160c8c = uVar6 - 1;
            goto L108;
        }
    }
    if (uVar6 != 0) {
        goto L108;
    }
    if (func_020963c8() != 0) {
        goto L108;
    }
    {
        u32 ones            = 0xffffffff;
        u32 k4              = 4;
        u32 *pa             = &data_ov007_02160c8c;
        *pa                 = ones;
        data_ov007_02160e4c = k4;
        switch (k4) {
            case 0:
                func_ov007_0215dbb0();
                break;
            case 1:
                func_ov007_0215dc2c();
                break;
            case 4:
                data_ov007_02160e54 = 0;
                break;
            case 2:
                func_ov007_0215ef70(0);
                func_ov007_0215ef54(data_ov007_02160e48, 0x74f8);
                data_ov007_02160e50 = 0;
                break;
            case 3:
                func_ov007_0215ee30();
                break;
        }
    }
    goto L108;

L108:
    switch (data_ov007_02160e4c) {
        case 0:
            if (func_ov007_0215eda0()) {
                if (func_020959e4()) {
                    func_02097db4();
                    {
                        u32 k1              = 1;
                        data_ov007_02160e4c = k1;
                        switch (k1) {
                            case 0:
                                func_ov007_0215dbb0();
                                break;
                            case 1:
                                func_ov007_0215dc2c();
                                break;
                            case 4:
                                data_ov007_02160e54 = 0;
                                break;
                            case 2:
                                func_ov007_0215ef70(0);
                                func_ov007_0215ef54(data_ov007_02160e48, 0x74f8);
                                data_ov007_02160e50 = 0;
                                break;
                            case 3:
                                func_ov007_0215ee30();
                                break;
                        }
                    }
                }
            }
            break;
        case 1:
            if (func_ov007_0215edc4()) {
                {
                    u32 k2              = 2;
                    data_ov007_02160e4c = k2;
                    switch (k2) {
                        case 0:
                            func_ov007_0215dbb0();
                            break;
                        case 1:
                            func_ov007_0215dc2c();
                            break;
                        case 4:
                            data_ov007_02160e54 = 0;
                            break;
                        case 2:
                            func_ov007_0215ef70(0);
                            func_ov007_0215ef54(data_ov007_02160e48, 0x74f8);
                            data_ov007_02160e50 = 0;
                            break;
                        case 3:
                            func_ov007_0215ee30();
                            break;
                    }
                }
            }
            break;
        case 2:
            func_ov007_02160440();
            break;
        case 3:
            func_ov007_021602bc();
            break;
        case 4:
            if (data_ov007_02160e54 == 0) {
                if (func_020d5db8()) {
                    data_ov007_02160e54 = 1;
                }
            } else if (data_ov007_02160e54 == 1) {
                func_020d5d9c();
            }
            break;
    }
    if (data_ov007_02160e44 != 0) {
        uVar6 = func_ov007_0215e0e8(3);
        func_02005ee8(0, uVar6 + 1, data_ov007_02160ce8);
        state = data_ov007_02160e4c;
        tbl   = data_ov007_02160cd4;
        func_02005ee8(0, uVar6 + 2, data_ov007_02160cf0, data_ov007_02160c8c, state, tbl.w[state]);
        func_02005ee8(0, uVar6 + 3, data_ov007_02160d0c, func_020963c8(), data_ov007_02160e50, data_ov007_02160e54);
    }
    if ((u16) (data_0214f800[1] & 0x200) != 0 && (u16) (data_0214f800[0] & 8) != 0) {
        data_ov007_02160e44 = (data_ov007_02160e44 == 0);
    }
    func_ov007_0215ede8();
}
