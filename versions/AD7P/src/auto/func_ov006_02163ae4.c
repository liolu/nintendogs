/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 *unk_2c;
} Obj;

void func_ov006_02163d9c(void *);
void func_ov006_02163b10(void *);

void func_ov006_02163ae4(Obj *arg0) {
    s32 *cnt = arg0->unk_2c;

    *cnt += 1;
    func_ov006_02163d9c(arg0);
    func_ov006_02163b10(arg0);
}
