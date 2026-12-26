/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x154];
    s16 unk_154;
    u8 unk_156[0x332];
    s32 unk_488;
} Obj;

extern void *func_0202f9b4(void);
extern s32 func_02035264(void *, s32);
extern void func_0203e5ac(void *, s32, s16);
extern s32 func_0203e5e8(void *, s32);
extern void func_0204cd9c(void *, void *);
extern s32 func_ov004_02169ec8(void *, void *);
extern s32 *data_0214da84;

s32 func_ov004_02168b80(Obj *arg0) {
    void *p;
    s32 r;
    s32 s;
    u16 w;

    p = func_0202f9b4();
    func_0204cd9c((u8 *) arg0, p);
    switch (arg0->unk_154) {
        case 0:
            s              = *data_0214da84 * 0x10DCD + 1;
            *data_0214da84 = s;
            if ((u16) ((u32) ((u16) s * 0xA) >> 16) != 0) {
                s              = *data_0214da84 * 0x10DCD + 1;
                *data_0214da84 = s;
                func_0203e5ac((u8 *) arg0, 1, (s16) ((u16) ((u32) ((u16) s * 3) >> 16) + 0x2D));
            }
            break;
        case 45:
        case 46:
        case 47:
            if (func_02035264((u8 *) arg0, 1) != 0) {
                func_0203e5ac((u8 *) arg0, 1, 0);
            }
            break;
    }
    r = func_ov004_02169ec8((u8 *) arg0, p);
    if (r != 0) {
        return r;
    }
    s              = *data_0214da84 * 0x10DCD + 1;
    *data_0214da84 = s;
    if ((u16) ((u32) ((u16) s * 0xC8) >> 16) == 0) {
        if (arg0->unk_488 >= 2) {
            s              = *data_0214da84 * 0x10DCD + 1;
            *data_0214da84 = s;
            w              = (u16) ((u32) ((u16) s * 3) >> 16);
            switch (w) {
                default:
                    return w;
                case 0:
                    return func_0203e5e8((u8 *) arg0, 0x4CC);
                case 1:
                    return func_0203e5e8((u8 *) arg0, 0x4CD);
                case 2:
                    return func_0203e5e8((u8 *) arg0, 0x4CE);
            }
        } else {
            s              = *data_0214da84 * 0x10DCD + 1;
            *data_0214da84 = s;
            w              = (u16) ((u32) (s << 16) >> 31);
            switch (w) {
                default:
                    return w;
                case 0:
                    return func_0203e5e8((u8 *) arg0, 0x4CD);
                case 1:
                    return func_0203e5e8((u8 *) arg0, 0x4CE);
            }
        }
    } else {
        s              = *data_0214da84 * 0x10DCD + 1;
        w              = (u16) ((u32) ((u16) s * 0xC8) >> 16);
        *data_0214da84 = s;
        if (w != 0) {
            return w;
        }
        return func_0203e5e8((u8 *) arg0, 0x4A3);
    }
}
