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

extern Sys *data_02153720;
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_02038ef8(u8 *p);
extern void func_02025d18(u8 *p);
extern void func_02036fbc(u8 *p, u32 a);
extern void func_ov002_0217582c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j, u32 k);

void func_ov002_02175098(u8 *p) {
    *(Vec3 *) (p + 0x3d8) = *(Vec3 *) (data_02153720->unk_1c + 0x30);
    if (*(s8 *) (p + 0xb9) == 0) {
        func_0203e280(p, 0, 0);
        func_02038ef8(p);
        func_02025d18(p);
    }
    func_02036fbc(p, 0x300);
    func_ov002_0217582c(p, 0, 0x1ff, 1, 1, 1, 1, (u32) (*(u16 *) (p + 0x10a) > 100), 0x30, 3, 0, 0);
}
