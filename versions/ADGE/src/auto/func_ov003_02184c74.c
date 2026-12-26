/* compiler: 1.2/base */
/* func_ov003_02186bd4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4c];
    u32 unk_4c;
    u8 unk_50[0x8];
    u32 unk_58;
    u8 unk_5c[0x8];
    u32 unk_64;
} Obj;

extern s32 func_ov003_02185208(u8 *p, u32 a, u32 b);
extern void func_0206823c(u8 *dst, u8 *src, u32 *out);
extern BOOL func_02009ea8(u32 *a, u32 *b);
extern void func_0203e5e8(u8 *p, u32 a);
extern void func_0203e5ac(u8 *p, u32 a, s32 b);
extern u32 data_02150e58;

void func_ov003_02184c74(u8 *p, s32 p2, s32 p3) {
    u32 a[3];
    u32 b[3];
    BOOL bVar;

    if (func_ov003_02185208(p, p2, p3) == 0) {
        goto other;
    }
    a[0] = ((Obj *) &data_02150e58)->unk_4c;
    a[1] = ((Obj *) &data_02150e58)->unk_58;
    a[2] = ((Obj *) &data_02150e58)->unk_64;
    func_0206823c(p + 0x33c, p + 0x30c + (s16) p3 * 12, b);
    if (p3 != 0) {
        bVar = !func_02009ea8(a, b);
    } else {
        bVar = func_02009ea8(a, b);
    }
    if (bVar) {
        func_0203e5ac(p, 0, (s16) (0x83 - p3));
        return;
    }
    func_0203e5ac(p, 0, (s16) (0x7f - p3));
    return;
other:
    func_0203e5e8(p, (s16) (p2 + 236));
}
