#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
    u8 unk_0c[0x1c];
    u32 unk_28;
    u8 unk_2c[0xac];
    u32 unk_d8;
    u32 unk_dc;
} Obj;
extern void (*data_0213283c)(void);
extern void *data_021495d8;
extern u8 data_021496b8;
extern u8 data_021495dc;
extern u64 func_020b0bd0(void);
extern u64 _ll_udiv(u64, u64);
extern void func_0209b92c(void);
void func_02003f40(void);

void func_02003a3c(u32 arg0, u32 arg1) {
    u64 now;
    Obj *p;
    void (**fn)(void);

    while (1) {
        p                          = (Obj *) data_021495d8;
        now                        = func_020b0bd0();
        *(u64 *) ((u8 *) p + 0xC4) = now;
        if (p->unk_0a == 1) {
            func_0209b92c();
        }
        data_0213283c();
        ((void (*)(void)) arg0)();
        func_02003f40();
        if (arg1 != 0) {
            ((void (*)(void)) arg1)();
        }
        fn = (void (**)(void))((u8 *) &data_0213283c + 0xC);
        (*fn)();
        now = func_020b0bd0();
        p   = (Obj *) data_021495d8;
        p->unk_28++;
        p         = (Obj *) data_021495d8;
        p->unk_d8 = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xCC)) * 0xFA00, 0x82EA);
        p         = (Obj *) data_021495d8;
        p->unk_dc = _ll_udiv((now - M2C_FIELD((u8 *) p, u64 *, 0xC4)) * 0xFA00, 0x82EA);
        if (((Unk1 *) &data_021496b8)->unk_04 != 0 || ((Unk2 *) &data_021495dc)->unk_04 != 0) {
            continue;
        }
        break;
    }
}
