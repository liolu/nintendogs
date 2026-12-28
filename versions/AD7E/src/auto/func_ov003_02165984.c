/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02026504(void *);
void func_020258d0(void *);
void func_02034208(void *);

void func_ov003_02165984(Obj *arg0) {
    u32 v;
    u16 t;

    v              = (u32) *data_0214fb88 * 0x10DCD + 1;
    *data_0214fb88 = (s32) v;
    t              = (u16) ((v << 16) >> 30);
    arg0->unk_152  = (u16) (t + 0x9B);
    func_02026504(arg0);
    func_020258d0(arg0);
    func_02034208(arg0);
}
