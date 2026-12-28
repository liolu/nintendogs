/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x154];
    s16 unk_154;
    u8 unk_156[0x332];
    s32 unk_488;
} Obj;

extern void *func_0202fcd4(void);
extern s32 func_02035584(void *, s32);
extern void func_0203e8cc(void *, s32, s16);
extern s32 func_0203e908(void *, s32);
extern void func_0204d0bc(void *, void *);
extern s32 func_ov004_0216be28(void *, void *);

s32 func_ov004_0216aae0(Obj *arg0) {
    void *p;
    s32 r;
    s32 s;
    u16 w;

    p = func_0202fcd4();
    func_0204d0bc((u8 *) arg0, p);
    switch (arg0->unk_154) {
        case 0:
            s              = *data_0214f464 * 0x10DCD + 1;
            *data_0214f464 = s;
            if ((u16) ((u32) ((u16) s * 0xA) >> 16) != 0) {
                s              = *data_0214f464 * 0x10DCD + 1;
                *data_0214f464 = s;
                func_0203e8cc((u8 *) arg0, 1, (s16) ((u16) ((u32) ((u16) s * 3) >> 16) + 0x2D));
            }
            break;
        case 45:
        case 46:
        case 47:
            if (func_02035584((u8 *) arg0, 1) != 0) {
                func_0203e8cc((u8 *) arg0, 1, 0);
            }
            break;
    }
    r = func_ov004_0216be28((u8 *) arg0, p);
    if (r != 0) {
        return r;
    }
    s              = *data_0214f464 * 0x10DCD + 1;
    *data_0214f464 = s;
    if ((u16) ((u32) ((u16) s * 0xC8) >> 16) == 0) {
        if (arg0->unk_488 >= 2) {
            s              = *data_0214f464 * 0x10DCD + 1;
            *data_0214f464 = s;
            w              = (u16) ((u32) ((u16) s * 3) >> 16);
            switch (w) {
                default:
                    return w;
                case 0:
                    return func_0203e908((u8 *) arg0, 0x4CC);
                case 1:
                    return func_0203e908((u8 *) arg0, 0x4CD);
                case 2:
                    return func_0203e908((u8 *) arg0, 0x4CE);
            }
        } else {
            s              = *data_0214f464 * 0x10DCD + 1;
            *data_0214f464 = s;
            w              = (u16) ((u32) (s << 16) >> 31);
            switch (w) {
                default:
                    return w;
                case 0:
                    return func_0203e908((u8 *) arg0, 0x4CD);
                case 1:
                    return func_0203e908((u8 *) arg0, 0x4CE);
            }
        }
    } else {
        s              = *data_0214f464 * 0x10DCD + 1;
        w              = (u16) ((u32) ((u16) s * 0xC8) >> 16);
        *data_0214f464 = s;
        if (w != 0) {
            return w;
        }
        return func_0203e908((u8 *) arg0, 0x4A3);
    }
}
