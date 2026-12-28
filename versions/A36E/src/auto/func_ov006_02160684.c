/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_0208ccdc(void *, s32);
void func_0208cc5c(void *, void *);
void func_0208cca0(s32, void *);
extern void func_ov006_02160658(void);

void func_ov006_02160684(Obj *arg0) {
    func_0208ccdc(arg0, 0xFF);
    arg0->unk_28 = 0;
    func_0208cc5c(arg0, (void *) func_ov006_02160658);
    func_0208cca0(((s32) data_ov006_02162180) + 4, arg0);
}
