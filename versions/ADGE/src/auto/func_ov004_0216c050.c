/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x318];
    u32 unk_46c;
} Obj;

extern void func_02026b9c(void *);
extern void func_02025538(void *);
extern u32 *data_0214da84;

void func_ov004_0216c050(Obj *arg0) {
    u32 t;
    u32 h;

    arg0->unk_152 = 0x133;
    func_02026b9c(arg0);
    func_02025538(arg0);
    t                              = (*data_0214da84) * 0x10DCD + 1;
    *data_0214da84                 = t;
    h                              = (u16) t;
    arg0->unk_46c = (u16) ((h * 0x65) >> 16) + 0x64;
}
