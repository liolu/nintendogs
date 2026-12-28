/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02021564(void *);
void func_02020930(void *);
void func_0202f268(void *);

void func_ov003_02168a24(Obj *arg0) {
    u32 v;
    u16 t;

    v              = (u32) *data_02151e84 * 0x10DCD + 1;
    *data_02151e84 = (s32) v;
    t              = (u16) ((v << 16) >> 30);
    arg0->unk_152  = (u16) (t + 0x9B);
    func_02021564(arg0);
    func_02020930(arg0);
    func_0202f268(arg0);
}
