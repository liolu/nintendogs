/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026484(void *);
void func_020257f4(void *);
void func_02033d98(void *);

void func_ov003_021619b8(Obj *arg0) {
    arg0->unk_152 = 0x94;
    func_02026484(arg0);
    func_020257f4(arg0);
    func_02033d98(arg0);
}
