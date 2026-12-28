#include "m2c.h"
void func_020b7a84(void);
s32 func_01ffda04(s16);
s32 func_020276d0(s32);
s32 func_02044670(s32);
s32 func_020b8bc8(s32, u16);
void func_020b5508(s32, u16, s32, s32, s32, s32, s32, s32);
void func_020a43f8(void);
void func_020bddb8(void *p, s32 arg);
s32 func_020bdb98(void *p);
void func_020b73b4(s32 *arg0) {
    s32 i;
    s32 obj;
    s32 entry;
    u16 idx;

    if (arg0[0] == 1) {
        func_020b7a84();
    } else if (arg0[0] == 2) {
        for (i = 0; i < 3; i++) {
            entry = func_01ffda04((s16) i);
            if (entry != 0) {
                obj = func_02044670(func_020276d0(entry));
                idx = (u16) (i + 3);
                func_020b5508(2, idx, func_020b8bc8(2, idx), M2C_FIELD((u8 *) obj, s32 *, 0x88),
                              M2C_FIELD((u8 *) obj, s32 *, 0x8C), M2C_FIELD((u8 *) obj, s32 *, 0x90), 1, 1);
            }
        }
    }
    arg0[0]++;
    if (arg0[0] > 0x14) {
        func_020a43f8();
    }
}
