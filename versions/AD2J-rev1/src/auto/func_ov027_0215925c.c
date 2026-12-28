/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

void *func_02120174(void);
s32 func_02066250(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_ov027_02158c08(void);

void func_ov027_0215925c(s32 arg0, u32 arg1) {
    if (arg1 > *(u16 *) ((u8 *) func_02120174() + 0x34)) {
        return;
    }
    if (((Obj *) data_ov027_02159bb0)->unk_30 == 0) {
        return;
    }
    ((Obj *) data_ov027_02159bb0)->unk_30 = 0;
    if (func_02066250(func_ov027_02158c08, 0, arg0, arg1, 0xFFFF, 5, 2) != 2) {
        ((Obj *) data_ov027_02159bb0)->unk_30 = 1;
    }
}
