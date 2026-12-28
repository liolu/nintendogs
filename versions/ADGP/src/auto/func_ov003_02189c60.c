/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
    u8 unk_130[0x288];
    s32 unk_3b8;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Obj;

struct w3 {
    s32 a;
    s32 b;
    s32 c;
};

extern s32 data_0214f380;
extern s32 data_02152bf8[];
extern void *data_021592a8;

void func_020ab19c(s32, void *, void *);
void func_02068624(void *, void *, void *);
void func_01ff832c(s32, void *, void *, void *);
s32 func_020685e0(void *, void *);
void func_ov003_0218a970(u8 *, s32, s32, void *, s32, s32);

void func_ov003_02189c60(Unk2 *arg0) {
    s32 a[3];
    s32 b[3];
    s32 c[3];
    s32 r;

    a[0] = ((Obj *) data_02152bf8)->unk_4c;
    a[1] = ((Obj *) data_02152bf8)->unk_58;
    a[2] = ((Obj *) data_02152bf8)->unk_64;
    func_020ab19c(data_0214f380, b, (u8 *) arg0 + 0x2C4);
    func_02068624(b, (u8 *) arg0 + 0x2C4, b);
    *(struct w3 *) c = *(struct w3 *) (((Unk1 *) data_021592a8)->unk_1c + 0x30);
    func_01ff832c(0x3000, b, c, (u8 *) arg0 + 0x3B4);
    arg0->unk_3b8 += 0xA000;
    r = func_020685e0(b, a);
    if (r > 0) {
        arg0->unk_12e = 0x1000;
    } else {
        arg0->unk_12e = 0xF000;
    }
    func_ov003_0218a970((u8 *) arg0, 3, 0x1F, (u8 *) arg0 + 0x348, 0x14D2, 2);
}
