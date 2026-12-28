/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s8 unk_0c;
} Obj;

void func_0201db60(void);

void func_0201db18(void) {
    if ((u32) (u8) (s8) (((Obj *) data_02151e84)->unk_0c - 2) > 1U) {
        return;
    }
    func_0201db60();
}
