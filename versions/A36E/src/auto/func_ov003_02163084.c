/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026b9c(void *);
void func_02025538(void *);
void func_02020758(void *);

void func_ov003_02163084(Obj *arg0) {
    arg0->unk_152 = 0x22A;
    func_02026b9c(arg0);
    func_02025538(arg0);
    func_02020758(arg0);
}
