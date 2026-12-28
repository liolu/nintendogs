#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
    u8 unk_2c[0xac];
    u32 unk_d8;
    u32 unk_dc;
} Obj;
extern u64 func_02080e7c(void);
extern u64 _ll_udiv(u64, u64);
void func_02003efc(void) {
    u64 now;
    Obj *p;
    void (**fn)(void);

    fn = (void (**)(void))((u8 *) &data_021368fc + 0xC);
    (*fn)();
    now = func_02080e7c();
    p   = (Obj *) data_0214e698;
    p->unk_28++;
    p         = (Obj *) data_0214e698;
    p->unk_d8 = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xCC)) * 0xFA00, 0x82EA);
    p         = (Obj *) data_0214e698;
    p->unk_dc = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xC4)) * 0xFA00, 0x82EA);
}
