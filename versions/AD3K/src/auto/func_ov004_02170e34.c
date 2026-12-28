/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02021c7c(u8 *);
void func_02020618(u8 *);

void func_ov004_02170e34(Obj *arg0) {
    arg0->unk_152 = 0x134;
    func_02021c7c((u8 *) arg0);
    func_02020618((u8 *) arg0);
}
