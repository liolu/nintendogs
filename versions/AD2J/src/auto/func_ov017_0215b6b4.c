/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
} Obj;

extern void (*data_ov017_0215bc38[])(void *);

void func_ov017_0215b6b4(Obj *arg0) {
    data_ov017_0215bc38[arg0->unk_1e](arg0);
}
