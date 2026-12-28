/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

s32 func_01ffda04(s16);
void func_02028f90(s32, s32, s32);

void func_ov003_02157c8c(void) {
    s16 v = ((Obj *) data_02153734)->unk_02;
    func_02028f90(func_01ffda04(v), 0x50, 1);
}
