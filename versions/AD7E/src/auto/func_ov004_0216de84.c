/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x318];
    s32 unk_46c;
} Obj;

void func_02026c1c(void *);
void func_020255b8(void *);

void func_ov004_0216de84(Obj *arg0) {
    u32 *p;
    u16 t;

    arg0->unk_152 = 0x12F;
    func_02026c1c(arg0);
    func_020255b8(arg0);
    p             = ((u32 *) data_0214fb88);
    t             = (u16) (*p * 0x10DCD + 1);
    *p            = *p * 0x10DCD + 1;
    arg0->unk_46c = (u16) (((u32) t * 0x65) >> 16) + 0x64;
}
