/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

M2C_UNK func_ov006_0215d324(void *);
M2C_UNK func_0202922c(void *);

void func_ov006_0215d154(Obj *arg0) {
    if (arg0->unk_f0 == 9) {
        func_ov006_0215d324(arg0);
        func_0202922c(arg0);
    }
}
