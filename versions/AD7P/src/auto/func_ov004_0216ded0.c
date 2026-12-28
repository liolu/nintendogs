/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x318];
    u32 unk_46c;
} Obj;

extern void func_02026c1c(void *);
extern void func_020255b8(void *);

void func_ov004_0216ded0(Obj *arg0) {
    u32 t;
    u32 h;

    arg0->unk_152 = 0x133;
    func_02026c1c(arg0);
    func_020255b8(arg0);
    t              = (*data_0214fc88) * 0x10DCD + 1;
    *data_0214fc88 = t;
    h              = (u16) t;
    arg0->unk_46c  = (u16) ((h * 0x65) >> 16) + 0x64;
}
