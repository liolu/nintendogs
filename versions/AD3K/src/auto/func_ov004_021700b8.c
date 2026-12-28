/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02021cdc();
void func_02020c80(void *);
void func_020a07a4(s32);

void func_ov004_021700b8(Obj *arg0) {
    arg0->unk_152 = 0x11B;
    func_02021cdc(arg0);
    func_02020c80(arg0);
    func_020a07a4(5);
}
