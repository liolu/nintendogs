/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_0[0x1c];
    u8 *unk_1c;
} Sys;

extern Sys *data_021554c8;
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern void func_02042870(u8 *p);
extern void func_0202f690(u8 *p);
extern void func_02040934(u8 *p, u32 a);
extern void func_ov002_0217466c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);

void func_ov002_02173ed8(u8 *p) {
    *(Vec3 *) (p + 0x3d8) = *(Vec3 *) (data_021554c8->unk_1c + 0x30);
    if (*(s8 *) (p + 0xb9) == 0) {
        func_02047bf8(p, 0, 0);
        func_02042870(p);
        func_0202f690(p);
    }
    func_02040934(p, 0x300);
    func_ov002_0217466c(p, 0, 0x1ff, 1, 1, 1, 1, (u32) (*(u16 *) (p + 0x10a) > 100), 0x30, 3, 0, 0);
}
