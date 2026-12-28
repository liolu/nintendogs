/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
    u8 unk_156[0x32e];
    s32 unk_484;
} Obj;

void func_02021c7c(void *);
void func_02020618(void *);

void func_ov004_0217004c(Obj *arg0) {
    arg0->unk_152 = 8;
    arg0->unk_154 = 8;
    func_02021c7c(arg0);
    func_02020618(arg0);
    arg0->unk_484 = 0;
}
