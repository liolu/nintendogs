/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

M2C_UNK func_ov005_0215cf60(void *);
M2C_UNK func_02029204(void *);

void func_ov005_0215cd90(Obj *arg0) {
    if (arg0->unk_f0 == 9) {
        func_ov005_0215cf60(arg0);
        func_02029204(arg0);
    }
}
