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
extern s32 *data_0214da84;

void func_ov004_0216c138(Obj *arg0) {
    s32 v;
    u16 t;

    arg0->unk_152 = 0x12E;
    func_02026b9c(arg0);
    func_02025538(arg0);
    v                              = *data_0214da84 * 0x10DCD + 1;
    *data_0214da84                 = v;
    t                              = (u16) v;
    arg0->unk_46c = (s32) ((u16) (((u32) (t * 0x65)) >> 0x10) + 0x64);
}
