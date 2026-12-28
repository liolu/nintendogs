/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02021cdc(void *a, void *b);
void func_02020618(void *a);

void func_ov004_02170b64(Obj *arg0) {
    arg0->unk_152 = 0x31;
    func_02021cdc(arg0, (u8 *) (u8 *) arg0 + 0x100);
    func_02020618(arg0);
}
