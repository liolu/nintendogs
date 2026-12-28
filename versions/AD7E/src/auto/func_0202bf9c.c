/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
} Obj;

void func_0204eba8(void);

void func_0202bf9c(Obj *arg0) {
    func_0204eba8();
    arg0->unk_fa = 0;
}
