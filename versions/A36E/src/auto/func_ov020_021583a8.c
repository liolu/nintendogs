/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    u8 unk_48[0x34];
    s32 unk_7c;
} Obj;

void *func_0208c13c(void *);
void func_0208cc5c(void *, void *);
extern u8 func_ov020_021583e8;

void *func_ov020_021583a8(void *arg0) {
    Obj *p    = (Obj *) (func_0208c13c(arg0));
    p->unk_3c = 0;
    p->unk_40 = 0x2000;
    p->unk_44 = 0;
    func_0208cc5c(p, &func_ov020_021583e8);
    p->unk_7c = 0x6000;
    return p;
}
