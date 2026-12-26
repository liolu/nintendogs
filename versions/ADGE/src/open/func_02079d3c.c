#include "engine.h"
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0xe4];
    s32 unk_e8;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s8 *unk_08;
} Obj;
extern void *data_021510bc;
extern void func_02079730(void *, s32, s32, void *, void *);
void func_02079d3c(s32 *arg0, Obj *arg1, s32 arg2) {
    s32 buf[7];
    s32 max = *(u16 *) ((s8 *) arg1->unk_08 + 4) << 12;
    s32 v   = *(s32 *) arg1;
    s32 flag;
    Unk1 *rs;

    if (v >= max) {
        v = max - 1;
    } else if (v < 0) {
        v = 0;
    }
    func_02079730((void *) arg1->unk_08, arg2, v, arg0, buf);
    flag = (*arg0 & 1) ? 4 : 0;
    rs   = (Unk1 *) data_021510bc;
    ((void (*)(s32 *, s32 *, void *, s32)) rs->unk_e8)(arg0, buf, rs->unk_00, flag);
}
