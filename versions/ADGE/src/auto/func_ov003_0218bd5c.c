/* compiler: 1.2/base */
/* func_ov003_0218dcbc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
} Obj;

extern u32 *data_0214da84;

extern void func_0203e5e8(u8 *p, s32 v);
extern s32 func_0202df7c(u8 *p);

u32 func_ov003_0218bd5c(Obj *param_1) {
    u32 v;
    u32 c;

    switch (param_1->unk_8d) {
        case 2:
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            switch ((u16) ((((u32) (u16) v) * 5u) >> 16)) {
                case 0:
                    func_0203e5e8((u8 *) param_1, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8((u8 *) param_1, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8((u8 *) param_1, 0x393);
                    return 1;
                case 3:
                    func_0203e5e8((u8 *) param_1, 0x38e);
                    return 1;
                case 4:
                    func_0203e5e8((u8 *) param_1, 0x389);
                    return 1;
            }
            goto ret0;
        case 0:
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            switch ((u16) ((((u32) (u16) v) * 6u) >> 16)) {
                case 0:
                    func_0203e5e8((u8 *) param_1, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8((u8 *) param_1, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8((u8 *) param_1, 0x392);
                    return 1;
                case 3:
                    func_0203e5e8((u8 *) param_1, 0x393);
                    return 1;
                case 4:
                    func_0203e5e8((u8 *) param_1, 0x38e);
                    return 1;
                case 5:
                    func_0203e5e8((u8 *) param_1, 0x388);
                    return 1;
            }
            goto ret0;
        case 3:
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            switch ((u16) ((((u32) (u16) v) * 7u) >> 16)) {
                case 0:
                    func_0203e5e8((u8 *) param_1, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8((u8 *) param_1, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8((u8 *) param_1, 0x388);
                    return 1;
                case 3:
                    func_0203e5e8((u8 *) param_1, 0x395);
                    return 1;
                case 4:
                    func_0203e5e8((u8 *) param_1, 0x389);
                    return 1;
                case 5:
                    func_0203e5e8((u8 *) param_1, 0x393);
                    return 1;
                case 6:
                    func_0203e5e8((u8 *) param_1, 0x38e);
                    return 1;
            }
            goto ret0;
        case 4:
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            c = (u16) ((v << 16) >> 30);
            if (c == 0) {
                goto a4A;
            }
            if (c == 1) {
                goto a4B;
            }
        a4A:
            func_0203e5e8((u8 *) param_1, 0x387);
            return 1;
        a4B:
            func_0203e5e8((u8 *) param_1, 0x394);
            return 1;
        case 1:
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            switch ((u16) ((((u32) (u16) v) * 5u) >> 16)) {
                case 0:
                    func_0203e5e8((u8 *) param_1, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8((u8 *) param_1, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8((u8 *) param_1, 0x386);
                    return 1;
                case 3:
                    func_0203e5e8((u8 *) param_1, 0x392);
                    return 1;
                case 4:
                    func_0203e5e8((u8 *) param_1, 0x389);
                    return 1;
            }
            goto ret0;
        case 5:
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            c = (u16) ((v << 16) >> 31);
            switch (c) {
                case 0:
                    goto a5A;
                case 1:
                    goto a5B;
            }
            goto ret0;
        a5A:
            func_0203e5e8((u8 *) param_1, 0x386);
            return 1;
        a5B:
            func_0203e5e8((u8 *) param_1, 0x397);
            return 1;
        case 6:
            if (func_0202df7c((u8 *) param_1) == 0) {
                goto step2;
            }
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            c = (u16) ((v << 16) >> 31);
            switch (c) {
                case 0:
                    goto a6A;
                case 1:
                    goto a6B;
            }
            goto ret0;
        a6A:
            func_0203e5e8((u8 *) param_1, 0x386);
            return 1;
        a6B:
            func_0203e5e8((u8 *) param_1, 0x388);
            return 1;
        step2:
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            c = (u16) ((v << 16) >> 31);
            switch (c) {
                case 0:
                    goto s6A;
                case 1:
                    goto s6B;
            }
            goto ret0;
        s6A:
            func_0203e5e8((u8 *) param_1, 0x387);
            return 1;
        s6B:
            func_0203e5e8((u8 *) param_1, 0x388);
            return 1;
        case 7:
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            c = (u16) ((v << 16) >> 31);
            switch (c) {
                case 0:
                    goto a7A;
                case 1:
                    goto a7B;
            }
            goto ret0;
        a7A:
            func_0203e5e8((u8 *) param_1, 0x399);
            return 1;
        a7B:
            func_0203e5e8((u8 *) param_1, 0x395);
            return 1;
        case 8:
            if (func_0202df7c((u8 *) param_1) == 0) {
                goto step2b;
            }
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            c = (u16) ((v << 16) >> 31);
            switch (c) {
                case 0:
                    goto a8A;
                case 1:
                    goto a8B;
            }
            goto ret0;
        a8A:
            func_0203e5e8((u8 *) param_1, 0x395);
            return 1;
        a8B:
            func_0203e5e8((u8 *) param_1, 0x39a);
            return 1;
        step2b:
            do {
                (v)            = *data_0214da84 * 0x10dcd + 1;
                *data_0214da84 = (v);
            } while (0);
            c = (u16) ((v << 16) >> 31);
            switch (c) {
                case 0:
                    goto s8A;
                case 1:
                    goto s8B;
            }
            goto ret0;
        s8A:
            func_0203e5e8((u8 *) param_1, 0x387);
            return 1;
        s8B:
            func_0203e5e8((u8 *) param_1, 0x39a);
            return 1;
        default:
            goto ret0;
    }
ret0:
    return 0;
}
