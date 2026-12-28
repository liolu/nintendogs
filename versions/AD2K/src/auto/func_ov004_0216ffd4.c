/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x330];
    s32 unk_484;
} Obj;

void func_02020c80(void *);
void func_02021a64(void *);
s16 func_020333a8();

void func_ov004_0216ffd4(Obj *arg0) {
    arg0->unk_152 = func_020333a8();
    func_02021a64(arg0);
    func_02020c80(arg0);
    arg0->unk_484 = 0;
}
