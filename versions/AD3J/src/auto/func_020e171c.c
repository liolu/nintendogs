/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04[2];
    u16 unk_06;
    s32 unk_08;
    u8 unk_0c[0x14];
} Item;
typedef struct {
    u16 head[2];
    u16 ids[8];
} Tab;
typedef struct {
    s32 unk_00;
    u8 unk_04[0x48];
    s32 unk_4c;
    u8 unk_50[0x6c - 0x50];
    Item unk_6c[1];
    u8 unk_8c[0x74c - 0x8c];
    s32 unk_74c;
    s32 unk_750;
    s32 unk_754;
    s32 unk_758;
    s32 unk_75c;
    s32 unk_760;
    s32 unk_764;
    s32 unk_768;
    s32 unk_76c;
    u8 unk_770[0x888 - 0x770];
    u16 unk_888;
    u16 unk_88a;
    u8 unk_88c[0xc];
    s32 unk_898;
    u8 unk_89c[0x8d8 - 0x89c];
    Tab unk_8d8;
} Obj;
typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;

extern u8 *data_021554e8;
extern u8 *data_02156a18;
extern Touch data_02149e64;
extern void func_020e9d68(s32 a);
extern void func_020ba12c(u8 *p);
extern s32 func_020ba0f8(u8 *p, s32 b);
extern s32 func_020ba0cc(u8 *p, s32 b);
extern s32 func_020f2c50(s32 a, s32 b, s32 c);
extern void func_0200ea4c(s32 a, s32 b);
extern void func_0200ecb4(s32 a);
extern void func_020f3278(s32 a, s32 b, s16 c, s16 d);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern u32 func_020f36d4(s32 a, s32 b);
extern void func_020f36b0(s32 a, s32 b, u32 c);
extern void func_020e90fc(s32 a, s32 b);
extern void *func_020de7c8(s32 a, s32 b, s32 c, s32 d);
extern void func_020e2ee8(s32 a, s32 b, s32 c);
extern s32 func_020f36f8(s32 a);
extern void func_020e244c(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020e2e40(s32 a, s32 b);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020efc88(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e92a0(void);

static inline BOOL IsBusy(void) {
    BOOL ret = TRUE;
    s16 v    = *(s16 *) (data_02156a18 + 0x6c);
    if (v != 1 && v != 8) {
        ret = FALSE;
    }
    return ret;
}

static inline void ShowItem(Item *items, s32 i) {
    Item *it = &items[i];
    func_0200ea4c(it->unk_00, it->unk_02);
}

void func_020e171c(Obj *p) {
    s32 *cur = &p->unk_898;
    Tab *tab = &p->unk_8d8;
    s32 r;
    void *pal;

    switch (p->unk_76c) {
        case 0:
            if (IsBusy()) {
                func_020e9d68(0);
                return;
            }
            func_020e9d68(1);
            func_020ba12c(p->unk_04);
            if (*(s32 *) (data_021554e8 + 0x3524) == 1) {
                u16 x      = data_02149e64.x;
                u16 y      = data_02149e64.y;
                p->unk_888 = x;
                p->unk_88a = y;
                p->unk_76c = 3;
                return;
            }
            if (*(s32 *) (data_021554e8 + 0x34cc) == 0) {
                return;
            }
            r          = func_020f2c50(2, data_02149e64.x, data_02149e64.y);
            p->unk_750 = -1;
            p->unk_754 = -1;
            if ((data_02149e64.flags & 2) == 0) {
                return;
            }
            switch (r) {
                case 0:
                case 1:
                case 2:
                    break;
                case 3:
                    p->unk_750 = 0;
                    break;
                case 4:
                    p->unk_750 = 1;
                    break;
                case 5:
                    p->unk_750 = 2;
                    break;
                case 6:
                    p->unk_750 = 3;
                    break;
                case 7:
                    p->unk_754 = 0;
                    break;
                case 8:
                    p->unk_754 = 1;
                    break;
                case 9:
                    p->unk_754 = 2;
                    break;
                case 10:
                    p->unk_754 = 3;
                    break;
            }
            if (p->unk_750 >= 0) {
                p->unk_74c = func_020ba0f8(p->unk_04, p->unk_750);
                if (p->unk_74c < 0) {
                    return;
                }
                r = func_020ba0cc(p->unk_04, p->unk_750);
                ShowItem(p->unk_6c, p->unk_74c);
                func_020f3278(2, 29, 0, p->unk_750 * 36);
                func_020f309c(2, 29, 1);
                func_020f36b0(2, r + 7, func_020f36d4(2, 13));
                tab->ids[*cur] = p->unk_4c;
                p->unk_76c     = 1;
                func_020e9d68(0);
                return;
            }
            if (p->unk_754 < 0) {
                return;
            }
            p->unk_74c = func_020ba0f8(p->unk_04, p->unk_754);
            if (p->unk_74c < 0) {
                return;
            }
            r = func_020ba0cc(p->unk_04, p->unk_754);
            func_0200ecb4(24);
            func_020f36b0(2, r + 21, func_020f36d4(2, 27));
            tab->ids[*cur] = p->unk_4c;
            p->unk_76c     = 1;
            func_020e9d68(0);
            break;
        case 1:
            p->unk_75c++;
            if (p->unk_75c <= 10) {
                return;
            }
            if (p->unk_750 >= 0) {
                Item *it   = &p->unk_6c[p->unk_74c];
                p->unk_75c = 0;
                p->unk_76c = -1;
                func_020f309c(2, 29, 0);
                func_020e90fc(it->unk_00, it->unk_02);
                *(s32 *) (data_021554e8 + 0x34d8) = 2;
                return;
            }
            if (p->unk_754 < 0) {
                return;
            }
            r = func_020ba0cc(p->unk_04, p->unk_754);
            func_020f36b0(2, r + 21, func_020f36d4(2, 28));
            p->unk_75c = 0;
            p->unk_76c = 2;
            break;
        case 2: {
            Item *it;
            p->unk_75c++;
            if (p->unk_75c <= 10) {
                return;
            }
            it  = &p->unk_6c[p->unk_74c];
            pal = func_020de7c8(2, 0, it->unk_06, 2);
            func_020e2ee8(0, p->unk_764, 11);
            func_020e244c(0, func_020f36f8(2), p->unk_764, 13, pal);
            pal = func_020de7c8(2, 0, it->unk_06, 0);
            func_020e2e40(0, 6);
            func_020e2ce4(0, func_020f36f8(2), 6, 12, pal);
            func_020efc88(p->unk_00, 2, 40, it->unk_08, 7);
            p->unk_75c = 0;
            p->unk_76c = 4;
            func_020e9d68(0);
            break;
        }
        case 3:
            if (*(s32 *) (data_021554e8 + 0x3528) == 1) {
                func_020e92a0();
            }
            break;
        case 4:
            p->unk_760 += 32;
            func_020f3278(2, 6, p->unk_760, 0);
            func_020f3278(2, 39, p->unk_760, 0);
            func_020f3278(2, 40, p->unk_760, 0);
            if (p->unk_760 > 0) {
                p->unk_760 = 0;
                p->unk_76c = 5;
                func_020e9d68(1);
            }
            break;
        case 5:
            if (*(s32 *) (data_021554e8 + 0x3528) == 1) {
                func_020e9d68(0);
                p->unk_76c = 6;
            }
            break;
        case 6:
            p->unk_760 -= 32;
            func_020f3278(2, 6, p->unk_760, 0);
            func_020f3278(2, 39, p->unk_760, 0);
            func_020f3278(2, 40, p->unk_760, 0);
            if (p->unk_760 < -255) {
                func_020e9d68(1);
                p->unk_760 = -255;
                p->unk_76c = 7;
            }
            break;
        case 7:
            p->unk_76c = 0;
            break;
    }
}
