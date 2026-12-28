/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

M2C_UNK func_ov006_02161264(void *);
M2C_UNK func_02029574(void *);

void func_ov006_02161094(Obj *arg0) {
    if (arg0->unk_f0 == 9) {
        func_ov006_02161264(arg0);
        func_02029574(arg0);
    }
}
