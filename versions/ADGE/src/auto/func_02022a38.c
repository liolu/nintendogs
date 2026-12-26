/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s8 unk_0c;
} Obj;

void func_02022a80(void);

extern void *data_0214da84;

void func_02022a38(void) {
    if ((u32) (u8) (s8) (((Obj *) data_0214da84)->unk_0c - 2) > 1U) {
        return;
    }
    func_02022a80();
}
