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

extern u8 *data_ov000_02156fe4;
extern u8 data_02149f98[];
extern void func_0209cb2c(u32 a, u32 b, u32 c);
extern void func_0209cac4(u32 a, u32 b, u32 c);
extern void func_020dea40(void);
extern void func_020acdd4(void);
extern void func_020de958(void);

void func_ov000_02156bdc(void) {
    Obj *q;
    void (*cb)(u8 *);

    q = (Obj *) (*(u8 **) data_ov000_02156fe4);
    func_0209cb2c(q->unk_04, 0, (u32) * (u16 *) (u8 *) q << 3);
    q = (Obj *) (((Unk1 *) data_ov000_02156fe4)->unk_04);
    func_0209cac4(q->unk_04, 0, (u32) * (u16 *) (u8 *) q << 3);
    func_020dea40();
    cb = *(void (**)(u8 *))(data_02149f98 + 0x14);
    if (cb != 0) {
        cb(data_02149f98);
    }
    func_020acdd4();
    func_020de958();
}
