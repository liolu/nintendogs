/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    u8 *unk_10[2];
    s32 unk_18;
    s32 unk_1c;
} Anim;

typedef struct {
    u8 unk_00[0xa7c];
    Anim unk_a7c;
} Obj;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
} File;

extern u8 *func_020ef630(s32 a, s32 b);
extern File *func_02006b38(u8 *a);
extern File *func_02006b04(u8 *a);
extern s32 func_020a4ab0(u8 *a, u8 **b);

void func_020de524(s32 a, s32 b, s32 c, s32 d, s32 e) {
    u8 *files[2];
    u8 *out;
    u8 *f1;
    u8 *f2;
    File *file;
    s32 i;
    Anim *p = &((Obj *) data_021554e8)->unk_a7c;

    f1        = func_020ef630(a, b);
    f2        = func_020ef630(a, c);
    files[0]  = func_020ef630(a, d);
    files[1]  = func_020ef630(a, e);
    file      = func_02006b38(f2);
    p->unk_08 = file->unk_14;
    p->unk_04 = file->unk_10;
    p->unk_0c = func_02006b04(f1)->unk_0c;
    p->unk_18 = 0;
    p->unk_1c = 0;
    for (i = 0; i < 2; i++) {
        if (func_020a4ab0(files[i], &out) != 0) {
            files[i] = out + 12;
        }
        p->unk_10[i] = files[i];
    }
    p->unk_00 = 1;
}
