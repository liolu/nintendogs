/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Obj;

extern s32 func_02027c30(void *, s32);
extern void func_02035e14(void *, s16);
extern s32 func_02038180(void *);
extern void func_0203e2b8(void *, s16);
extern s32 func_02107568(void *, void *);

s32 func_ov002_02194020(void *arg0, Obj *arg1, u32 arg2) {
    func_02035e14(arg0, (s16) (arg1->unk_88 + 3));
    switch (arg2) {
        case 0:
        case 1:
        case 2:
        case 3:
            if ((func_02027c30(arg0, 1) != 0) && (func_02107568(arg0, arg1) & 1)) {
                func_0203e2b8(arg0, 0x3D6);
                return 1;
            }
            func_0203e2b8(arg0, (s16) (func_02038180(arg0) + 0x3D1));
            return 1;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 13:
        case 14:
            if ((func_02027c30(arg0, 1) != 0) && (func_02107568(arg0, arg1) & 2)) {
                func_0203e2b8(arg0, 0x3D7);
                return 1;
            }
            if (func_02107568(arg0, arg1) & 4) {
                func_0203e2b8(arg0, 0x3D8);
                return 1;
            }
            if (func_02107568(arg0, arg1) & 8) {
                func_0203e2b8(arg0, 0x3D9);
                return 1;
            }
            func_0203e2b8(arg0, (s16) (func_02038180(arg0) + 0x3D1));
            return 1;
        default:
            break;
    }
    return 0;
}
