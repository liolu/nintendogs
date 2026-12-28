/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_01ffe474(void *);

void func_ov022_021584d8(Obj *arg0) {
    arg0->unk_38 = arg0->unk_38 + data_ov022_02158684;
    if (arg0->unk_38 < -0xC8000) {
        arg0->unk_38 += 0x190000;
    }
    func_01ffe474(arg0);
}
