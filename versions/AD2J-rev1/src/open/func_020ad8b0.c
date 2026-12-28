#include "m2c.h"

#include "globals.h"

extern u8 data_0213c360[];
extern u8 data_0213c374[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_020b0e0c(s32);
s32 func_020adb74(s32);
s32 func_020b0b88(void);
s32 func_020aed90(void);

void *func_020ad8b0(s32 arg0) {
    Obj *p = (Obj *) (data_02153894 + 0x160);

    switch (func_020b0e0c((s32) data_02153894)) {
        case 1:
            if (arg0 == 0) {
                return (void *) func_020adb74(*(s32 *) ((u8 *) p + func_020b0b88() * 4 + 4));
            }
            if (arg0 == 0xA) {
                return (void *) func_020aed90();
            }
            return (void *) func_020adb74(*(s32 *) (data_02153894 + arg0 * 4 + 0x164));
        case 2:
            if (arg0 == 0xA) {
                return (void *) func_020aed90();
            }
            return (void *) func_020adb74(p->unk_04);
        case 3:
            return (void *) func_020aed90();
        case 4:
            return (void *) data_0213c360;
        case 0:
        default:
            return (void *) data_0213c374;
    }
}
