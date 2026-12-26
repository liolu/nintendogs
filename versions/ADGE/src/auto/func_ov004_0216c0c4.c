/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x318];
    s32 unk_46c;
} Obj;

void func_02026b9c(void *);
void func_02025538(void *);
extern u32 *data_0214da84;

void func_ov004_0216c0c4(Obj *arg0) {
    u32 *p;
    u16 t;

    arg0->unk_152 = 0x12F;
    func_02026b9c(arg0);
    func_02025538(arg0);
    p                              = data_0214da84;
    t                              = (u16) (*p * 0x10DCD + 1);
    *p                             = *p * 0x10DCD + 1;
    arg0->unk_46c = (u16) (((u32) t * 0x65) >> 16) + 0x64;
}
