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

extern u8 *data_ov000_0215c4a4;
extern u8 data_0214f95c[];
extern void func_0206bed8(u32 a, u32 b, u32 c);
extern void func_0206be70(u32 a, u32 b, u32 c);
extern void func_020fceb0(void);
extern void func_0207d080(void);
extern void func_020fcdc8(void);

void func_ov000_0215c0a0(void) {
    Obj *q;
    void (*cb)(u8 *);

    q = (Obj *) (*(u8 **) data_ov000_0215c4a4);
    func_0206bed8(q->unk_04, 0, (u32) * (u16 *) (u8 *) q << 3);
    q = (Obj *) (((Unk1 *) data_ov000_0215c4a4)->unk_04);
    func_0206be70(q->unk_04, 0, (u32) * (u16 *) (u8 *) q << 3);
    func_020fceb0();
    cb = *(void (**)(u8 *))(data_0214f95c + 0x14);
    if (cb != 0) {
        cb(data_0214f95c);
    }
    func_0207d080();
    func_020fcdc8();
}
