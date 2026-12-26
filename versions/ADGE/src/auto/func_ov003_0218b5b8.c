/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
} Obj;

void func_0203e5e8(void *, s32);
extern s32 *data_0214da84;

static inline u16 rnd(void) {
    s32 t          = *data_0214da84 * 0x10DCD + 1;
    u16 r          = (u16) ((u32) (t << 16) >> 30);
    *data_0214da84 = t;
    return r;
}

s32 func_ov003_0218b5b8(void *arg0) {
    switch (((Obj *) arg0)->unk_8e) {
        case 2:
            switch (rnd()) {
                case 0:
                    func_0203e5e8(arg0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8(arg0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8(arg0, 0x363);
                    return 1;
                case 3:
                    func_0203e5e8(arg0, 0x36D);
                    return 1;
                default:
                    break;
            }
            break;
        case 0:
            switch (rnd()) {
                case 0:
                    func_0203e5e8(arg0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8(arg0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8(arg0, 0x363);
                    return 1;
                case 3:
                    func_0203e5e8(arg0, 0x360);
                    return 1;
                default:
                    break;
            }
            break;
        case 3:
            switch (rnd()) {
                case 0:
                    func_0203e5e8(arg0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8(arg0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8(arg0, 0x366);
                    return 1;
                case 3:
                    func_0203e5e8(arg0, 0x36E);
                    return 1;
                default:
                    break;
            }
            break;
        case 4:
            switch (rnd()) {
                case 0:
                    func_0203e5e8(arg0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8(arg0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8(arg0, 0x366);
                    return 1;
                case 3:
                    func_0203e5e8(arg0, 0x36F);
                    return 1;
                default:
                    break;
            }
            break;
        case 1:
            switch (rnd()) {
                case 0:
                    func_0203e5e8(arg0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8(arg0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8(arg0, 0x363);
                    return 1;
                case 3:
                    func_0203e5e8(arg0, 0x360);
                    return 1;
                default:
                    break;
            }
            break;
        default:
            break;
    }
    return 0;
}
