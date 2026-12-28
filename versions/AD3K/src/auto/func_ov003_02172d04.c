/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x2];
    s16 unk_156;
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;

void func_02021cf4(void *);
void func_02020618(void *);

void func_ov003_02172d04(Obj *arg0) {
    arg0->unk_152 = 0x17A;
    arg0->unk_156 = 1;
    func_02021cf4(arg0);
    func_02020618(arg0);
    arg0->unk_948 |= 1;
}
