/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
} Obj;

void func_02049c2c(void);

void func_02027018(Obj *arg0) {
    func_02049c2c();
    arg0->unk_fa = 0;
}
