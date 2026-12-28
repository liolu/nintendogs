/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_0208f5c4(void *, s32);
void func_0208f544(void *, void *);
void func_0208f588(s32, void *);
extern void func_ov006_02164678(void);

void func_ov006_021646a4(Obj *arg0) {
    func_0208f5c4(arg0, 0xFF);
    arg0->unk_28 = 0;
    func_0208f544(arg0, (void *) func_ov006_02164678);
    func_0208f588(((s32) data_ov006_021661c0) + 4, arg0);
}
