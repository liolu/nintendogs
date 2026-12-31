/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_0200962c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x6e];
    s16 unk_6e;
} Unk3;

typedef struct {
    u8 pad_0[0x6c];
    s16 unk_6c;
} Unk2;

typedef struct {
    u8 pad_0[0x18];
    u8 **unk_18;
    u8 pad_1c[0x20];
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
    u8 pad_42[0x2];
} Unk1;

typedef struct {
    u8 pad_0[0x842];
    s8 unk_842;
    u8 pad_843[0x6];
    s8 unk_849;
    u8 pad_84a[0x6];
    s8 unk_850;
} Obj;

typedef struct {
    s32 x, y, z;
} V3;

typedef struct {
    s16 x, y, z;
} S3;

extern u8 data_02150330[];
extern u8 data_02153720[];
extern void *func_0210634c(void);
extern s32 func_02069098(s32 a, s32 b);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_020852d4(void *a, void *b, void *c);
extern s32 func_020280f8(void *p);

void func_020095fc(u8 *param_1) {
    s32 idx;
    u8 *pp;
    Obj *q;
    Unk1 *obj;
    s32 scale;
    S3 tmp;
    s32 A[3];
    s32 B[3];
    s32 C[3];
    V3 D;
    s32 local30[3];
    s64 t;
    u32 uVar9;
    u32 uVar10;
    Unk2 *p9;
    Unk3 *p1;
    s32 ret;

    pp  = param_1;
    idx = 0;
    do {
        obj = (Unk1 *) (*(u8 **) (param_1 + idx * 4 + 0x914));
        if ((u8 *) obj != 0) {
            q = (Obj *) (param_1 + idx);
            switch (q->unk_850) {
                case 0:
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x20))) =
                        (*(s32 *) ((u8 *) (pp) + (0x8c0))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (4)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x24))) =
                        (*(s32 *) ((u8 *) (pp) + (0x8c4))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (8)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x28))) =
                        (*(s32 *) ((u8 *) (pp) + (0x8c8))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (0xc)));
                    break;
                case 1:
                    A[0]   = (*(s32 *) ((u8 *) (data_02150330) + (0x4c)));
                    A[1]   = (*(s32 *) ((u8 *) (data_02150330) + (0x58)));
                    A[2]   = (*(s32 *) ((u8 *) (data_02150330) + (0x64)));
                    B[0]   = (*(s32 *) ((u8 *) (data_02150330) + (0x50)));
                    B[1]   = (*(s32 *) ((u8 *) (data_02150330) + (0x5c)));
                    B[2]   = (*(s32 *) ((u8 *) (data_02150330) + (0x68)));
                    C[0]   = (*(s32 *) ((u8 *) (data_02150330) + (0x54)));
                    C[1]   = (*(s32 *) ((u8 *) (data_02150330) + (0x60)));
                    C[2]   = (*(s32 *) ((u8 *) (data_02150330) + (0x6c)));
                    p9     = (Unk2 *) func_0210634c();
                    p1     = (Unk3 *) func_0210634c();
                    ret    = func_02069098(p9->unk_6c, p1->unk_6e);
                    t      = (s64) (-(*(s32 *) ((u8 *) (pp) + (0x8c8)))) * (s64) ret + 0x800;
                    uVar10 = (u32) (t >> 12);
                    t      = (s64) (s32) uVar10 * 43 + 0x800;
                    uVar9  = (u32) (t >> 12);
                    scale  = *(s32 *) (*(u8 **) data_02153720 + 0x1c);
                    D      = *(V3 *) ((u8 *) scale + 0x30);
                    func_01ff832c((s32) (uVar9 * (*(s32 *) ((u8 *) (pp) + (0x8c0)))) >> 12, A, &D, &D);
                    func_01ff832c((s32) (uVar9 * (*(s32 *) ((u8 *) (pp) + (0x8c4)))) >> 12, B, &D, &D);
                    func_01ff832c((*(s32 *) ((u8 *) (pp) + (0x8c8))), C, &D, &D);
                    obj                                       = (Unk1 *) (*(u8 **) (param_1 + idx * 4 + 0x914));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x20))) = D.x + (*(s32 *) ((u8 *) (*obj->unk_18) + (4)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x24))) = D.y + (*(s32 *) ((u8 *) (*obj->unk_18) + (8)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x28))) = D.z + (*(s32 *) ((u8 *) (*obj->unk_18) + (0xc)));
                    break;
                case 2:
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x20))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x354))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (4)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x24))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x358))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (8)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x28))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x35c))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (0xc)));
                    break;
                case 3:
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x20))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x300))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (4)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x24))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x304))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (8)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x28))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x308))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (0xc)));
                    break;
                case 4:
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x20))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x36c))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (4)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x24))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x370))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (8)));
                    (*(s32 *) ((u8 *) ((u8 *) obj) + (0x28))) =
                        (*(s32 *) ((u8 *) (param_1) + (0x374))) + (*(s32 *) ((u8 *) (*obj->unk_18) + (0xc)));
                    break;
                case 5:
                    func_020852d4((u8 *) obj, param_1 + 0x2dc, param_1 + 0x36c);
                    (*(s32 *) ((u8 *) (*(u8 **) (param_1 + idx * 4 + 0x914)) + (0x44))) = (s16) func_020280f8(param_1);
                    break;
            }
            if (q->unk_849 == 1) {
                scale      = (*(s32 *) ((u8 *) (pp) + (0x86c)));
                local30[0] = (u32) (((s64) (*(s32 *) ((u8 *) (param_1) + (0x1a4))) * scale + 0x800) >> 12);
                local30[1] = (u32) (((s64) (*(s32 *) ((u8 *) (param_1) + (0x1a8))) * scale + 0x800) >> 12);
                local30[2] = (u32) (((s64) (*(s32 *) ((u8 *) (param_1) + (0x1ac))) * scale + 0x800) >> 12);
                func_01ff832c((*(s32 *) ((u8 *) (pp) + (0x870))), param_1 + 0x198, local30, local30);
                func_01ff832c((*(s32 *) ((u8 *) (pp) + (0x874))), param_1 + 0x18c, local30, local30);
                tmp.x                                                              = local30[0];
                tmp.y                                                              = local30[1];
                tmp.z                                                              = local30[2];
                *(S3 *) &((Unk1 *) (*(u8 **) (param_1 + idx * 4 + 0x914)))->unk_3c = tmp;
            }
            switch (q->unk_842) {
                case 1:
                    (*(s32 *) ((u8 *) (*(u8 **) (param_1 + idx * 4 + 0x914)) + (0x54))) = *(s16 *) (param_1 + idx * 2 + 0x85e);
                    break;
                case 2:
                    (*(s32 *) ((u8 *) (*(u8 **) (param_1 + idx * 4 + 0x914)) + (0x54))) = (s16) func_020280f8(param_1);
                    break;
            }
        }
        idx = ((idx + 1) * 0x10000) >> 16;
        pp  = pp + 12;
    } while (idx < 7);
}
