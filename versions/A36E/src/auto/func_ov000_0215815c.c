/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov000_0215c180 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Obj;

extern u8 *data_ov000_02158564;
extern u8 data_0214b5d8[];
extern void func_0206b170(u32 a, u32 b, u32 c);
extern void func_0206b108(u32 a, u32 b, u32 c);
extern void func_020da0c8(void);
extern void func_0207c2b4(void);
extern void func_020d9fe0(void);

void func_ov000_0215815c(void) {
    Obj *q;
    void (*cb)(u8 *);

    q = (Obj *) (*(u8 **) data_ov000_02158564);
    func_0206b170(q->unk_04, 0, (u32) * (u16 *) (u8 *) q << 3);
    q = (Obj *) (((Unk1 *) data_ov000_02158564)->unk_04);
    func_0206b108(q->unk_04, 0, (u32) * (u16 *) (u8 *) q << 3);
    func_020da0c8();
    cb = *(void (**)(u8 *))(data_0214b5d8 + 0x14);
    if (cb != 0) {
        cb(data_0214b5d8);
    }
    func_0207c2b4();
    func_020d9fe0();
}
