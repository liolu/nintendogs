/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x2];
    s16 unk_156;
} Obj;

void func_02026504(void *, void *, s32);
void func_020258d0(void *);
void func_02034208(void *);

void func_ov003_0216587c(Obj *arg0) {
    arg0->unk_152 = 0x9A;
    arg0->unk_156 = 8;
    func_02026504(arg0, (u8 *) (u8 *) arg0 + 0x100, 8);
    func_020258d0(arg0);
    func_02034208(arg0);
}
