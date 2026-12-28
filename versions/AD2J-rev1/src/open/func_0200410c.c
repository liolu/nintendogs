#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
    u8 unk_0c[0x1c];
    u32 unk_28;
    u8 unk_2c[0xac];
    u32 unk_d8;
    u32 unk_dc;
} Obj;
extern void (*data_021338dc)(void);
extern void *data_0214a798;
extern u64 func_02080f5c(void);
extern u64 _ll_udiv(u64, u64);
extern void func_0206bd14(void);
void func_02003f40(void);

void func_0200410c(s32 arg0) {
    u64 now;
    Obj *p;
    void (**fn)(void);

    do {
        p                          = (Obj *) data_0214a798;
        now                        = func_02080f5c();
        *(u64 *) ((u8 *) p + 0xC4) = now;
        if (p->unk_0a == 1) {
            func_0206bd14();
        }
        data_021338dc();
        func_02003f40();
        fn = (void (**)(void))((u8 *) &data_021338dc + 0xC);
        (*fn)();
        now = func_02080f5c();
        p   = (Obj *) data_0214a798;
        p->unk_28++;
        p         = (Obj *) data_0214a798;
        p->unk_d8 = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xCC)) * 0xFA00, 0x82EA);
        p         = (Obj *) data_0214a798;
        p->unk_dc = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xC4)) * 0xFA00, 0x82EA);
        arg0--;
    } while (arg0 > 0);
}
