/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
} Obj;

void func_02057e08(void);

void func_02035558(Obj *arg0) {
    func_02057e08();
    arg0->unk_fa = 0;
}
