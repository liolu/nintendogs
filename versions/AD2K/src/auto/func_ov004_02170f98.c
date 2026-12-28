/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x318];
    s32 unk_46c;
} Obj;

void func_02021c7c(void *);
void func_02020618(void *);

void func_ov004_02170f98(Obj *arg0) {
    s32 v;
    u16 t;

    arg0->unk_152 = 0x12E;
    func_02021c7c(arg0);
    func_02020618(arg0);
    v              = *data_02151e84 * 0x10DCD + 1;
    *data_02151e84 = v;
    t              = (u16) v;
    arg0->unk_46c  = (s32) ((u16) (((u32) (t * 0x65)) >> 0x10) + 0x64);
}
