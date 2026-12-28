/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026504(void *);
void func_02025874(void *);
void func_02034208(void *);

void func_ov003_02165838(Obj *arg0) {
    arg0->unk_152 = 0x94;
    func_02026504(arg0);
    func_02025874(arg0);
    func_02034208(arg0);
}
