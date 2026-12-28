/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x46c];
    u32 unk_46c;
} Obj;

void func_0201ffe8(void *, s32, s32);
void func_02022724(s32, void *);
s32 func_020231f4(void *);
s32 func_0203074c(void *);
s32 func_02030814(void *, s32);
s32 func_02030840(void *, s32);
void func_02032520(void *, s32);
void func_02034518();
void func_ov004_0216e180(void *);
typedef struct {
    s32 a, b, c;
} V3;

s32 func_ov004_0216deec(u8 *arg0, s32 arg1) {
    Obj *a = (Obj *) (arg0);
    s32 v;
    u32 st;
    if (arg1 != 0) {
        st = a->unk_46c;
        switch (st) {
            default:
            case 0:
            case 3:
            case 4:
            case 5:
                func_02034518((u8 *) a);
                func_02022724(arg1, (u8 *) a + 0x278);
                *(V3 *) ((u8 *) a + 0x3B4) = *(V3 *) ((u8 *) a + 0x278);
                if (func_02030814((u8 *) a, 0xD) != 0) {
                    func_02032520((u8 *) a, 0x300);
                }
                if (func_0203074c((u8 *) a) != 0) {
                    func_ov004_0216e180((u8 *) a);
                }
                return 0;
            case 1:
            case 2: {
                s32 *p;
                s32 s;
                func_02022724(arg1, (u8 *) a + 0x3B4);
                p  = data_02151e84;
                s  = *p * 0x10DCD + 1;
                *p = s;
                if ((u16) (((u32) (u16) s * 0x50) >> 16) == 0) {
                    func_ov004_0216e180((u8 *) a);
                }
                return 1;
            }
            case 6:
                func_02034518(arg0);
                func_02022724(arg1, (u8 *) a + 0x278);
                *(V3 *) ((u8 *) a + 0x3B4) = *(V3 *) ((u8 *) a + 0x278);
                if (func_02030840((u8 *) a, 3) != 0) {
                    func_02032520((u8 *) a, 0x300);
                }
                if (func_0203074c((u8 *) a) != 0) {
                    func_ov004_0216e180((u8 *) a);
                }
                return 0;
            case 7:
            case 8:
                func_02034518(arg0);
                func_02022724(arg1, (u8 *) a + 0x278);
                *(V3 *) ((u8 *) a + 0x3B4) = *(V3 *) ((u8 *) a + 0x278);
                if (func_02030840((u8 *) a, 3) != 0) {
                    func_02032520((u8 *) a, 0x300);
                }
                if (a->unk_46c == 7) {
                    v = func_020231f4((u8 *) a);
                    func_0201ffe8((u8 *) a, 1, (s32) (((s64) v * 0x1EB + 0x800) >> 12));
                } else {
                    v = func_020231f4((u8 *) a);
                    func_0201ffe8((u8 *) a, 1, -(s32) (((s64) v * 0x1EB + 0x800) >> 12));
                }
                if (func_0203074c((u8 *) a) != 0) {
                    func_ov004_0216e180((u8 *) a);
                }
                return 0;
        }
    }
    return 0;
}
