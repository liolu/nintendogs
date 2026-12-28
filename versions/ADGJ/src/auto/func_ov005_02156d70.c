/* compiler: 1.2/base */
/* func_ov906_0215c310 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern u32 data_0214a66c;

typedef struct {
    u32 w[3];
} T3;

void func_0203f138(u8 *p, s32 a);
s32 func_ov005_0215bda0(u8 *p);
s32 func_02032b7c(u8 *p);
s32 func_02047c30(u8 *p, s32 v);
void func_0203f798(u8 *p);
void func_0203f78c(u8 *p, s32 v);
s32 func_0203f924(u8 *p);

s32 func_ov005_02156d70(u8 *param_1, s32 param_2, s32 param_3) {
    u32 r;
    u32 v;
    u32 sv;

    func_0203f138(param_1, 0);
    *(T3 *) (*(u8 **) &data_0214a674 + 0x74) = *(T3 *) (param_1 + 0x2a0);
    r                                        = *(s16 *) (param_1 + 0xf0);
    if (r == 9) {
        func_ov005_0215bda0(param_1);
        return func_02032b7c(param_1);
    }
    if (param_2 != 0 && (r = *(u16 *) (param_1 + 0xfc)) > 60) {
        v                                  = *(u32 *) (*(u8 **) &data_0214a674) * 0x10dcd + 1;
        *(u32 *) (*(u8 **) &data_0214a674) = v;
        r                                  = (u16) ((v << 16) >> 30);
        switch (r) {
            case 0:
                return func_02047c30(param_1, 0x4d9);
            case 1:
                return func_02047c30(param_1, 0x4da);
            case 2:
                return func_02047c30(param_1, 0x4db);
            case 3:
                return func_02047c30(param_1, 0x4dc);
        }
    } else {
        if (param_3 == 0) {
            return r;
        }
        if (*(u16 *) (param_1 + 0xfc) <= 60) {
            return *(u16 *) (param_1 + 0xfc);
        }
        func_0203f798(param_1);
        {
            s32 x                              = *(u16 *) (*(u8 **) (*(u8 **) &data_0214a66c + 0x20) + 0x2e);
            u32 w                              = *(u32 *) (*(u8 **) &data_0214a674) * 0x10dcd + 1;
            *(u32 *) (*(u8 **) &data_0214a674) = w;
            func_0203f78c(param_1, (s16) ((u16) (((u32) x * (u16) w) >> 16) + 13));
        }
        if (func_0203f924(param_1) != 0) {
            v                                  = *(u32 *) (*(u8 **) &data_0214a674) * 0x10dcd + 1;
            sv                                 = (u16) ((v << 16) >> 30);
            *(u32 *) (*(u8 **) &data_0214a674) = v;
            switch (sv) {
                case 0:
                    return func_02047c30(param_1, 0x4d5);
                case 1:
                    return func_02047c30(param_1, 0x4d6);
                case 2:
                    return func_02047c30(param_1, 0x4d7);
                case 3:
                    return func_02047c30(param_1, 0x4d8);
            }
        }
        r = func_ov005_0215bda0(param_1);
    }
    return r;
}
