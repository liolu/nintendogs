#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
    u8 unk_2c[0xac];
    u32 unk_d8;
    u32 unk_dc;
} Obj;
extern u8 data_02134f5c;
extern void *data_0214cd98;
extern u64 func_02080978(void);
extern u64 _ll_udiv(u64, u64);
void func_02003eec(void) {
    u64 now;
    Obj *p;
    void (**fn)(void);

    fn = (void (**)(void))((u8 *) &data_02134f5c + 0xC);
    (*fn)();
    now = func_02080978();
    p   = (Obj *) data_0214cd98;
    p->unk_28++;
    p                         = (Obj *) data_0214cd98;
    p->unk_d8 = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xCC)) * 0xFA00, 0x82EA);
    p                         = (Obj *) data_0214cd98;
    p->unk_dc = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xC4)) * 0xFA00, 0x82EA);
}
