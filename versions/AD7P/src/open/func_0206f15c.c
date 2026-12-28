#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 *unk_28;
    s32 *unk_2c;
} Obj;
s32 func_02070420(void);
s32 func_02070500(void);
extern M2C_UNK (*data_0213bef4[])(M2C_UNK);
void func_02063b94(void *arg0);
s32 func_02063ba8(void);
M2C_UNK func_0208134c();
M2C_UNK func_0207f9ec(void *p, s32 v);
M2C_UNK func_02081360(s32 arg0);
void func_020a894c(void *p, s32 v);
s32 func_0206f15c(u32 arg0, s32 arg1) {
    Obj *node = (Obj *) ((s32 *) func_02070420());

    if (arg0 < 0x3e8) {
        s32 i = 0;
        while (1) {
            if ((s32 *) node == 0) {
                break;
            }
            if (i == arg0) {
                return arg1 * func_02070500() + (s32) (s32 *) node;
            }
            i    = i + 1;
            node = (Obj *) (node->unk_28);
        }
        return 0;
    }
    while ((s32 *) node != 0) {
        if (*(s32 *) node == arg0) {
            node = (Obj *) (node->unk_2c);
            return arg1 * func_02070500() + (s32) (s32 *) node;
        }
        node = (Obj *) (node->unk_28);
    }
    return 0;
}
