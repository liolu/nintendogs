/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov007_0215fdec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[5];
} T5;

extern u16 data_0214f700[];
extern u32 data_ov007_02160b6c;
extern u32 data_ov007_02160d2c;
extern u32 data_ov007_02160d34;
extern u32 data_ov007_02160d28;
extern u32 data_ov007_02160d30;
extern u32 data_ov007_02160d24;
extern u8 data_ov007_02160bc8[];
extern T5 data_ov007_02160bb4;
extern u8 data_ov007_02160bd0[];
extern u8 data_ov007_02160bec[];

extern u32 func_020bcf70(void);
extern BOOL func_ov007_0215ece0(void);
extern BOOL func_020bc58c(void);
extern void func_020be95c(void);
extern void func_ov007_0215db6c(void);
extern BOOL func_ov007_0215ed04(void);
extern void func_ov007_0215eeb0(s32 a);
extern void func_ov007_0215ee94(u32 a, u32 b);
extern void func_ov007_02160380(void);
extern void func_ov007_021601fc(void);
extern BOOL func_020aaa10(void);
extern void func_020aa9f4(void);
extern void func_ov007_0215daf0(void);
extern void func_ov007_0215ed70(void);
extern u32 func_ov007_0215e028(s32 a);
extern void func_02005ee8(s32 a, u8 b, void *c, ...);
extern void func_ov007_0215ed28(void);

void func_ov007_0215fdec(void) {
    u32 uVar6;
    T5 tbl;
    u32 state;

    if ((u16) (data_0214f700[1] & 8) != 0 && (u16) (data_0214f700[1] & 4) != 0 && (u16) (data_0214f700[0] & 0x100) != 0) {
        data_ov007_02160b6c = 0;
    }
    uVar6 = data_ov007_02160b6c;
    if (uVar6 != 0xffffffff) {
        if (uVar6 != 0) {
            data_ov007_02160b6c = uVar6 - 1;
            goto L108;
        }
    }
    if (uVar6 != 0) {
        goto L108;
    }
    if (func_020bcf70() != 0) {
        goto L108;
    }
    {
        u32 ones            = 0xffffffff;
        u32 k4              = 4;
        u32 *pa             = &data_ov007_02160b6c;
        *pa                 = ones;
        data_ov007_02160d2c = k4;
        switch (k4) {
            case 0:
                func_ov007_0215daf0();
                break;
            case 1:
                func_ov007_0215db6c();
                break;
            case 4:
                data_ov007_02160d34 = 0;
                break;
            case 2:
                func_ov007_0215eeb0(0);
                func_ov007_0215ee94(data_ov007_02160d28, 0x74f8);
                data_ov007_02160d30 = 0;
                break;
            case 3:
                func_ov007_0215ed70();
                break;
        }
    }
    goto L108;

L108:
    switch (data_ov007_02160d2c) {
        case 0:
            if (func_ov007_0215ece0()) {
                if (func_020bc58c()) {
                    func_020be95c();
                    {
                        u32 k1              = 1;
                        data_ov007_02160d2c = k1;
                        switch (k1) {
                            case 0:
                                func_ov007_0215daf0();
                                break;
                            case 1:
                                func_ov007_0215db6c();
                                break;
                            case 4:
                                data_ov007_02160d34 = 0;
                                break;
                            case 2:
                                func_ov007_0215eeb0(0);
                                func_ov007_0215ee94(data_ov007_02160d28, 0x74f8);
                                data_ov007_02160d30 = 0;
                                break;
                            case 3:
                                func_ov007_0215ed70();
                                break;
                        }
                    }
                }
            }
            break;
        case 1:
            if (func_ov007_0215ed04()) {
                {
                    u32 k2              = 2;
                    data_ov007_02160d2c = k2;
                    switch (k2) {
                        case 0:
                            func_ov007_0215daf0();
                            break;
                        case 1:
                            func_ov007_0215db6c();
                            break;
                        case 4:
                            data_ov007_02160d34 = 0;
                            break;
                        case 2:
                            func_ov007_0215eeb0(0);
                            func_ov007_0215ee94(data_ov007_02160d28, 0x74f8);
                            data_ov007_02160d30 = 0;
                            break;
                        case 3:
                            func_ov007_0215ed70();
                            break;
                    }
                }
            }
            break;
        case 2:
            func_ov007_02160380();
            break;
        case 3:
            func_ov007_021601fc();
            break;
        case 4:
            if (data_ov007_02160d34 == 0) {
                if (func_020aaa10()) {
                    data_ov007_02160d34 = 1;
                }
            } else if (data_ov007_02160d34 == 1) {
                func_020aa9f4();
            }
            break;
    }
    if (data_ov007_02160d24 != 0) {
        uVar6 = func_ov007_0215e028(3);
        func_02005ee8(0, uVar6 + 1, data_ov007_02160bc8);
        state = data_ov007_02160d2c;
        tbl   = data_ov007_02160bb4;
        func_02005ee8(0, uVar6 + 2, data_ov007_02160bd0, data_ov007_02160b6c, state, tbl.w[state]);
        func_02005ee8(0, uVar6 + 3, data_ov007_02160bec, func_020bcf70(), data_ov007_02160d30, data_ov007_02160d34);
    }
    if ((u16) (data_0214f700[1] & 0x200) != 0 && (u16) (data_0214f700[0] & 8) != 0) {
        data_ov007_02160d24 = (data_ov007_02160d24 == 0);
    }
    func_ov007_0215ed28();
}
