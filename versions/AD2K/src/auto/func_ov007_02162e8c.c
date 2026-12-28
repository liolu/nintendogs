/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov007_0215ff8c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[5];
} T5;

extern u16 data_0215ae48[];
extern u32 data_ov007_02163c0c;
extern u32 data_ov007_02163dcc;
extern u32 data_ov007_02163dd4;
extern u32 data_ov007_02163dc8;
extern u32 data_ov007_02163dd0;
extern u32 data_ov007_02163dc4;
extern u8 data_ov007_02163c68[];
extern T5 data_ov007_02163c54;
extern u8 data_ov007_02163c70[];
extern u8 data_ov007_02163c8c[];

extern u32 func_020972d0(void);
extern BOOL func_ov007_02161d80(void);
extern BOOL func_020968ec(void);
extern void func_02098cbc(void);
extern void func_ov007_02160c0c(void);
extern BOOL func_ov007_02161da4(void);
extern void func_ov007_02161f50(s32 a);
extern void func_ov007_02161f34(u32 a, u32 b);
extern void func_ov007_02163420(void);
extern void func_ov007_0216329c(void);
extern BOOL func_020d6b74(void);
extern void func_020d6b58(void);
extern void func_ov007_02160b90(void);
extern void func_ov007_02161e10(void);
extern u32 func_ov007_021610c8(s32 a);
extern void func_02088fac(s32 a, u8 b, void *c, ...);
extern void func_ov007_02161dc8(void);

void func_ov007_02162e8c(void) {
    u32 uVar6;
    T5 tbl;
    u32 state;

    if ((u16) (data_0215ae48[1] & 8) != 0 && (u16) (data_0215ae48[1] & 4) != 0 && (u16) (data_0215ae48[0] & 0x100) != 0) {
        data_ov007_02163c0c = 0;
    }
    uVar6 = data_ov007_02163c0c;
    if (uVar6 != 0xffffffff) {
        if (uVar6 != 0) {
            data_ov007_02163c0c = uVar6 - 1;
            goto L108;
        }
    }
    if (uVar6 != 0) {
        goto L108;
    }
    if (func_020972d0() != 0) {
        goto L108;
    }
    {
        u32 ones            = 0xffffffff;
        u32 k4              = 4;
        u32 *pa             = &data_ov007_02163c0c;
        *pa                 = ones;
        data_ov007_02163dcc = k4;
        switch (k4) {
            case 0:
                func_ov007_02160b90();
                break;
            case 1:
                func_ov007_02160c0c();
                break;
            case 4:
                data_ov007_02163dd4 = 0;
                break;
            case 2:
                func_ov007_02161f50(0);
                func_ov007_02161f34(data_ov007_02163dc8, 0x74f8);
                data_ov007_02163dd0 = 0;
                break;
            case 3:
                func_ov007_02161e10();
                break;
        }
    }
    goto L108;

L108:
    switch (data_ov007_02163dcc) {
        case 0:
            if (func_ov007_02161d80()) {
                if (func_020968ec()) {
                    func_02098cbc();
                    {
                        u32 k1              = 1;
                        data_ov007_02163dcc = k1;
                        switch (k1) {
                            case 0:
                                func_ov007_02160b90();
                                break;
                            case 1:
                                func_ov007_02160c0c();
                                break;
                            case 4:
                                data_ov007_02163dd4 = 0;
                                break;
                            case 2:
                                func_ov007_02161f50(0);
                                func_ov007_02161f34(data_ov007_02163dc8, 0x74f8);
                                data_ov007_02163dd0 = 0;
                                break;
                            case 3:
                                func_ov007_02161e10();
                                break;
                        }
                    }
                }
            }
            break;
        case 1:
            if (func_ov007_02161da4()) {
                {
                    u32 k2              = 2;
                    data_ov007_02163dcc = k2;
                    switch (k2) {
                        case 0:
                            func_ov007_02160b90();
                            break;
                        case 1:
                            func_ov007_02160c0c();
                            break;
                        case 4:
                            data_ov007_02163dd4 = 0;
                            break;
                        case 2:
                            func_ov007_02161f50(0);
                            func_ov007_02161f34(data_ov007_02163dc8, 0x74f8);
                            data_ov007_02163dd0 = 0;
                            break;
                        case 3:
                            func_ov007_02161e10();
                            break;
                    }
                }
            }
            break;
        case 2:
            func_ov007_02163420();
            break;
        case 3:
            func_ov007_0216329c();
            break;
        case 4:
            if (data_ov007_02163dd4 == 0) {
                if (func_020d6b74()) {
                    data_ov007_02163dd4 = 1;
                }
            } else if (data_ov007_02163dd4 == 1) {
                func_020d6b58();
            }
            break;
    }
    if (data_ov007_02163dc4 != 0) {
        uVar6 = func_ov007_021610c8(3);
        func_02088fac(0, uVar6 + 1, data_ov007_02163c68);
        state = data_ov007_02163dcc;
        tbl   = data_ov007_02163c54;
        func_02088fac(0, uVar6 + 2, data_ov007_02163c70, data_ov007_02163c0c, state, tbl.w[state]);
        func_02088fac(0, uVar6 + 3, data_ov007_02163c8c, func_020972d0(), data_ov007_02163dd0, data_ov007_02163dd4);
    }
    if ((u16) (data_0215ae48[1] & 0x200) != 0 && (u16) (data_0215ae48[0] & 8) != 0) {
        data_ov007_02163dc4 = (data_ov007_02163dc4 == 0);
    }
    func_ov007_02161dc8();
}
