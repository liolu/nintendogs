/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov000_0215c180_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Obj;

extern u8 *data_ov000_0215f484;
extern u8 data_0215afa4[];
extern void func_02066f38(u32 a, u32 b, u32 c);
extern void func_02066ed0(u32 a, u32 b, u32 c);
extern void func_020fdc24(void);
extern void func_020780e0(void);
extern void func_020fdb3c(void);

void func_ov000_0215f080(void) {
    Obj *q;
    void (*cb)(u8 *);

    q = (Obj *) (*(u8 **) data_ov000_0215f484);
    func_02066f38(q->unk_04, 0, (u32) * (u16 *) (u8 *) q << 3);
    q = (Obj *) (((Unk1 *) data_ov000_0215f484)->unk_04);
    func_02066ed0(q->unk_04, 0, (u32) * (u16 *) (u8 *) q << 3);
    func_020fdc24();
    cb = *(void (**)(u8 *))(data_0215afa4 + 0x14);
    if (cb != 0) {
        cb(data_0215afa4);
    }
    func_020780e0();
    func_020fdb3c();
}
