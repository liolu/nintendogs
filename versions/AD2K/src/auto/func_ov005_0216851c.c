/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02021cf4(u8 *);
void func_02020b54(u8 *);

void func_ov005_0216851c(Obj *arg0) {
    arg0->unk_152 = 0x4B;
    func_02021cf4((u8 *) arg0);
    func_02020b54((u8 *) arg0);
}
