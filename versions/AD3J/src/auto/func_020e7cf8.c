/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[6];
    s32 unk_08;
} Item;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
} Rec;
typedef struct {
    s16 unk_00;
    u8 unk_02[0x32];
    Rec *unk_34;
} Work;

extern u8 *data_021554e8;
extern Work *data_021554a8;
extern Rec *data_021554b0;
extern u8 *data_021569e4;
extern u8 *data_0215563c;
extern u16 data_0213e7b4[];
extern u16 data_02155524[];
extern u16 data_0215550c[];
extern u16 data_0215553c[];
extern Item data_0212fa7c[];
extern u16 *func_02102ef8(void);
extern u16 *func_02100478(u32 a, s32 b, s32 c);
extern Rec *func_020c79b8(s32 a, s32 b);
extern u16 *func_020ea2d4(s32 a);
extern s32 func_020ea284(s32 a);
extern u16 *func_020ff720(s32 a);
extern u16 *func_020e83b8(s32 a);
extern u16 *func_020e82b8(s32 a);
extern u16 *func_020e81c4(s32 a);
extern u16 *func_020e8144(s32 a);
extern void func_020de1f8(s32 a, u16 *b, s32 c);
extern void func_020de2ec(s32 a, u16 *b);
extern s32 func_020d3354(s32 a, s32 b, s32 c);

static inline Rec *GetRec(s32 n) {
    BOOL sel;
    if (data_021554a8->unk_34->unk_06 != 0 && n == 1) {
        sel = TRUE;
    } else {
        sel = FALSE;
    }
    return func_020c79b8(n, sel);
}

static inline u16 *GetText(Rec *r, s32 k) {
    Item *it = &data_0212fa7c[r->unk_02];
    return func_02100478(*(u32 *) (data_021569e4 + 0x38), it->unk_08, k);
}

u16 *func_020e7cf8(s32 id, s32 n) {
    u16 *ret = data_0213e7b4;

    switch (id) {
        case 0x30000:
            if (n == 0) {
                return func_02102ef8();
            }
            return GetText(GetRec(n), 1);
        case 0x30002:
            if (n == 0) {
                return func_020ea2d4(data_021554b0->unk_0e);
            }
            return GetText(GetRec(n), 0);
        case 0x30003:
            if (n == 0) {
                return func_020ff720(func_020ea284(data_021554b0->unk_0e));
            }
            return func_020ff720(data_0212fa7c[GetRec(n)->unk_02].unk_00);
        case 0x30008:
            return func_020e83b8(n);
        case 0x3000d:
            return func_020e82b8(n);
        case 0x3000e: {
            s32 msg = 0;
            switch (data_021554b0->unk_06) {
                case 0:
                    msg = 0x579;
                    break;
                case 1:
                    msg = 0x57a;
                    break;
                case 2:
                    msg = 0x578;
                    break;
            }
            return func_02100478(*(u32 *) (data_021569e4 + 4), msg, 0);
        }
        case 0x3000f:
            return func_020e81c4(n);
        case 0x30010:
            if (n == 0) {
                s16 v = data_021554a8->unk_34 != NULL ? data_021554a8->unk_34->unk_0c : 0;
                s16 t = v * 100 / 60;
                func_020de1f8(t, data_02155524, 2);
            } else {
                func_020de1f8(GetRec(n)->unk_06 * 100 / 60, data_02155524, 2);
            }
            return data_02155524;
        case 0x30012:
            if (n == 0) {
                n = data_021554a8->unk_34->unk_04;
            }
            func_020de2ec(func_020d3354(data_021554b0->unk_06, data_021554a8->unk_00, n), data_0215550c);
            return data_0215550c;
        case 0x30011:
            func_020de2ec(*(s32 *) (data_0215563c + 0x178), data_0215553c);
            return data_0215553c;
        case 0x3000b:
            func_020de2ec(*(s32 *) (data_021554e8 + 0x2f8), data_0215553c);
            return data_0215553c;
        case 0x30009:
            func_020de2ec(*(s32 *) (data_021554e8 + 0x2fc), data_0215553c);
            return data_0215553c;
        case 0x30013:
            ret = func_020e8144(n);
            break;
    }
    return ret;
}
