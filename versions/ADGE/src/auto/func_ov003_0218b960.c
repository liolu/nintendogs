/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
} Obj;

s32 func_0202dfe4(void *);
void func_0203e5e8(void *, s32);
s32 func_ov003_0218bd5c(void *);
extern s32 *data_0214da84;
extern u16 *data_0215a04c;

s32 func_ov003_0218b960(Obj *arg0) {
    s32 *p;
    s32 s;

    if (*data_0215a04c == 1 || *data_0215a04c == 4) {
        p  = data_0214da84;
        s  = *p * 0x10DCD + 1;
        *p = s;
        switch ((u16) ((u32) (s << 16) >> 31)) {
            case 0:
                func_0203e5e8(arg0, 0x387);
                return 1;
            case 1:
                func_0203e5e8(arg0, 0x394);
                return 1;
        }
    }
    {
        switch (arg0->unk_8b) {
            case 0:
                return func_ov003_0218bd5c(arg0);
            case 1:
                if (func_0202dfe4(arg0) == 0) {
                    p  = data_0214da84;
                    s  = *p * 0x10DCD + 1;
                    *p = s;
                    switch ((u16) ((u32) (s << 16) >> 30)) {
                        case 0:
                            func_0203e5e8(arg0, 0x388);
                            return 1;
                        case 1:
                            func_0203e5e8(arg0, 0x398);
                            return 1;
                        case 2:
                            func_0203e5e8(arg0, 0x393);
                            return 1;
                        case 3:
                            func_0203e5e8(arg0, 0x38E);
                            return 1;
                    }
                } else {
                    return func_ov003_0218bd5c(arg0);
                }
                return 0;
            case 2:
                if (func_0202dfe4(arg0) == 0) {
                    p  = data_0214da84;
                    s  = *p * 0x10DCD + 1;
                    *p = s;
                    switch ((u16) ((u32) ((u16) s * 3) >> 16)) {
                        case 0:
                            func_0203e5e8(arg0, 0x392);
                            return 1;
                        case 1:
                            func_0203e5e8(arg0, 0x38D);
                            return 1;
                        case 2:
                            func_0203e5e8(arg0, 0x396);
                            return 1;
                    }
                } else {
                    return func_ov003_0218bd5c(arg0);
                }
                return 0;
            case 3:
                if (func_0202dfe4(arg0) == 0) {
                    func_0203e5e8(arg0, 0x38C);
                    return 1;
                }
                return func_ov003_0218bd5c(arg0);
            case 4:
                if (func_0202dfe4(arg0) == 0) {
                    p  = data_0214da84;
                    s  = *p * 0x10DCD + 1;
                    *p = s;
                    switch ((u16) ((u32) (s << 16) >> 31)) {
                        case 0:
                            func_0203e5e8(arg0, 0x38C);
                            return 1;
                        case 1:
                            func_0203e5e8(arg0, 0x38B);
                            return 1;
                    }
                } else {
                    return func_ov003_0218bd5c(arg0);
                }
                return 0;
            case 5:
                if (func_0202dfe4(arg0) == 0) {
                    p  = data_0214da84;
                    s  = *p * 0x10DCD + 1;
                    *p = s;
                    switch ((u16) ((u32) (s << 16) >> 31)) {
                        case 0:
                            func_0203e5e8(arg0, 0x38C);
                            return 1;
                        case 1:
                            func_0203e5e8(arg0, 0x38B);
                            return 1;
                    }
                } else {
                    return func_ov003_0218bd5c(arg0);
                }
                return 0;
            default:
                return 0;
        }
    }
}
