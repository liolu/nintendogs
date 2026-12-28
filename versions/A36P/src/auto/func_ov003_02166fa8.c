/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02020768(void *);
void func_02025548(void *);
void func_02026bac(void *);

void func_ov003_02166fa8(Obj *arg0) {
    arg0->unk_152 = 0x230;
    func_02026bac(arg0);
    func_02025548(arg0);
    func_02020768(arg0);
}
