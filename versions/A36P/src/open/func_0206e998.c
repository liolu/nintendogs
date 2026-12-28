#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 *unk_28;
    s32 *unk_2c;
} Obj;
s32 func_0206fc5c(void);
s32 func_0206fd3c(void);
extern M2C_UNK (*data_0213b6b4[])(M2C_UNK);
void func_02063b24(void *arg0);
s32 func_02063b38(void);
M2C_UNK func_02080b08();
M2C_UNK func_0207f2d0(void *p, s32 v);
M2C_UNK func_02080b1c(s32 arg0);
void func_020a85c4(void *p, s32 v);
s32 func_0206e998(u32 arg0, s32 arg1) {
    Obj *node = (Obj *) ((s32 *) func_0206fc5c());

    if (arg0 < 0x3e8) {
        s32 i = 0;
        while (1) {
            if ((s32 *) node == 0) {
                break;
            }
            if (i == arg0) {
                return arg1 * func_0206fd3c() + (s32) (s32 *) node;
            }
            i    = i + 1;
            node = (Obj *) (node->unk_28);
        }
        return 0;
    }
    while ((s32 *) node != 0) {
        if (*(s32 *) node == arg0) {
            node = (Obj *) (node->unk_2c);
            return arg1 * func_0206fd3c() + (s32) (s32 *) node;
        }
        node = (Obj *) (node->unk_28);
    }
    return 0;
}
