/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02020618(void *);
extern void func_02021cbc(void *);

void func_ov004_02170a68(Obj *arg0) {
    arg0->unk_152 = 0x13b;
    func_02021cbc(arg0);
    func_02020618(arg0);
}
