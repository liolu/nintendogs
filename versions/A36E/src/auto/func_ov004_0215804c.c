/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

s32 func_01ffdb08(s16);
void func_02028fb8(s32, s32, s32);

void func_ov004_0215804c(void) {
    s16 v = ((Obj *) data_021538ec)->unk_02;
    func_02028fb8(func_01ffdb08(v), 0x50, 1);
}
