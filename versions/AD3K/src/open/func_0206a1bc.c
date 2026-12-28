#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 *unk_28;
    s32 *unk_2c;
} Obj;
s32 func_0206b480(void);
s32 func_0206b560(void);
extern M2C_UNK (*data_0213d92c[])(M2C_UNK);
void func_0205ebf4(void *arg0);
s32 func_0205ec08(void);
M2C_UNK func_0207c414();
M2C_UNK func_0207aa4c(void *p, s32 v);
M2C_UNK func_0207c428(s32 arg0);
void func_020a9720(void *p, s32 v);
s32 func_0206a1bc(u32 arg0, s32 arg1) {
    Obj *node = (Obj *) ((s32 *) func_0206b480());

    if (arg0 < 0x3e8) {
        s32 i = 0;
        while (1) {
            if ((s32 *) node == 0) {
                break;
            }
            if (i == arg0) {
                return arg1 * func_0206b560() + (s32) (s32 *) node;
            }
            i    = i + 1;
            node = (Obj *) (node->unk_28);
        }
        return 0;
    }
    while ((s32 *) node != 0) {
        if (*(s32 *) node == arg0) {
            node = (Obj *) (node->unk_2c);
            return arg1 * func_0206b560() + (s32) (s32 *) node;
        }
        node = (Obj *) (node->unk_28);
    }
    return 0;
}
