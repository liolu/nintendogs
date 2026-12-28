/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02021c58(void *);
extern void func_02020618(void *);

void func_ov004_02170938(Obj *arg0) {
    arg0->unk_152 = 0x30;
    func_02021c58(arg0);
    func_02020618(arg0);
}
