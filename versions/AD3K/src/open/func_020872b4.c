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
extern void (*data_02140b08)(void);
extern void *data_0215a5e4;
extern u64 func_0207c164(void);
extern u64 _ll_udiv(u64, u64);
extern void func_02065d38(void);
void func_020870e8(void);

void func_020872b4(s32 arg0) {
    u64 now;
    Obj *p;
    void (**fn)(void);

    do {
        p                          = (Obj *) data_0215a5e4;
        now                        = func_0207c164();
        *(u64 *) ((u8 *) p + 0xC4) = now;
        if (p->unk_0a == 1) {
            func_02065d38();
        }
        data_02140b08();
        func_020870e8();
        fn = (void (**)(void))((u8 *) &data_02140b08 + 0xC);
        (*fn)();
        now = func_0207c164();
        p   = (Obj *) data_0215a5e4;
        p->unk_28++;
        p         = (Obj *) data_0215a5e4;
        p->unk_d8 = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xCC)) * 0xFA00, 0x82EA);
        p         = (Obj *) data_0215a5e4;
        p->unk_dc = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xC4)) * 0xFA00, 0x82EA);
        arg0--;
    } while (arg0 > 0);
}
