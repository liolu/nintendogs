/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020b60ac(void *, s32);
void func_020b602c(void *, void *);
void func_020b6070(s32, void *);
extern void func_ov006_021644d8(void);

void func_ov006_02164504(Obj *arg0) {
    func_020b60ac(arg0, 0xFF);
    arg0->unk_28 = 0;
    func_020b602c(arg0, (void *) func_ov006_021644d8);
    func_020b6070(((s32) data_ov006_02166020) + 4, arg0);
}
