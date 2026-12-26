#include "m2c.h"
extern u8 data_02134f5c;
extern void *data_0214cd98;
extern u64 func_02080978(void);
extern u64 _ll_udiv(u64, u64);
void func_02003eec(void) {
    u64 now;
    u8 *p;
    void (**fn)(void);

    fn = (void (**)(void))((u8 *) &data_02134f5c + 0xC);
    (*fn)();
    now = func_02080978();
    p   = data_0214cd98;
    M2C_FIELD(p, u32 *, 0x28)++;
    p                         = data_0214cd98;
    M2C_FIELD(p, u32 *, 0xD8) = _ll_udiv((now - M2C_FIELD(p, u64 *, 0xCC)) * 0xFA00, 0x82EA);
    p                         = data_0214cd98;
    M2C_FIELD(p, u32 *, 0xDC) = _ll_udiv((now - M2C_FIELD(p, u64 *, 0xC4)) * 0xFA00, 0x82EA);
}
