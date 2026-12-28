/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x318];
    s32 unk_46c;
} Obj;

void func_02026bac(void *);
void func_02025548(void *);

void func_ov004_0216e098(Obj *arg0) {
    s32 v;
    u16 t;

    arg0->unk_152 = 0x12E;
    func_02026bac(arg0);
    func_02025548(arg0);
    v              = *data_0214f464 * 0x10DCD + 1;
    *data_0214f464 = v;
    t              = (u16) v;
    arg0->unk_46c  = (s32) ((u16) (((u32) (t * 0x65)) >> 0x10) + 0x64);
}
