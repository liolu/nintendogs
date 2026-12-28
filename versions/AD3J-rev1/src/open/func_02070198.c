#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 *unk_28;
    s32 *unk_2c;
} Obj;
s32 func_0207145c(void);
s32 func_0207153c(void);
extern M2C_UNK (*data_021385a8[])(M2C_UNK);
void func_020633a4(void *arg0);
s32 func_020633b8(void);
M2C_UNK func_0208120c();
M2C_UNK func_0207fa34(void *p, s32 v);
M2C_UNK func_02081220(s32 arg0);
void func_02090508(void *p, s32 v);
s32 func_02070198(u32 arg0, s32 arg1) {
    Obj *node = (Obj *) ((s32 *) func_0207145c());

    if (arg0 < 0x3e8) {
        s32 i = 0;
        while (1) {
            if ((s32 *) node == 0) {
                break;
            }
            if (i == arg0) {
                return arg1 * func_0207153c() + (s32) (s32 *) node;
            }
            i    = i + 1;
            node = (Obj *) (node->unk_28);
        }
        return 0;
    }
    while ((s32 *) node != 0) {
        if (*(s32 *) node == arg0) {
            node = (Obj *) (node->unk_2c);
            return arg1 * func_0207153c() + (s32) (s32 *) node;
        }
        node = (Obj *) (node->unk_28);
    }
    return 0;
}
