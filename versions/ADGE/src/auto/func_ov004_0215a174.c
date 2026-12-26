/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

s32 func_01ffdb08(s16);
void func_02028fd4(s32, s32, s32);
extern void *data_0215a078;

void func_ov004_0215a174(void) {
    func_02028fd4(func_01ffdb08(((Obj *) data_0215a078)->unk_02), 0x51, 1);
}
