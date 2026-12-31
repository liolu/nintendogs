/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x3c];
} Widget;
typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;
typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c[3];
    Widget unk_18;
    Widget unk_54;
    Widget unk_90;
    Widget unk_cc[3];
    Widget unk_180[3];
    u8 unk_234[0x928 - 0x234];
    s32 unk_928;
} Obj;

extern u8 *data_021554e8;
extern Touch data_02149e64;
extern s32 func_020f2c50(s32 a, s32 b, s32 c);
extern s32 func_020f8230(Widget *a, s32 b, s32 c);
extern void func_020f8084(Widget *a);
extern void func_020e5e34(void);
extern void func_020e5d64(void);
extern void func_020e5d74(void);
extern void func_020e5d14(void);
extern void func_020e5d24(void);
extern void func_020e5d44(void);
extern void func_020e9d68(s32 a);
extern s32 func_0206b878(void);
extern void func_0206b718(void);
extern void func_0206b734(s32 a);
extern s32 func_01ffda04(s32 a);
extern u8 *func_02031abc(s32 a);
extern s32 func_02104900(u8 *a);
extern void func_020f6f14(Obj *p);

static inline BOOL HasDog(s32 i) {
    BOOL ret = FALSE;
    u8 *d    = (u8 *) func_01ffda04(i);
    if (d != NULL) {
        d = func_02031abc((s32) d);
        if (*(u16 *) (d + 0x78) != 0) {
            if (func_02104900(d) != 0) {
                ret = TRUE;
            } else if (*(s32 *) (d + 0x640) != 0xffff || *(s32 *) (d + 0x644) != 0xffff) {
                ret = TRUE;
            }
        }
    }
    return ret;
}

static inline void HideOthers(Obj *p, Widget *sel) {
    s32 i;
    Widget *a;
    Widget *b;

    if (sel != &p->unk_18) {
        func_020f8084(&p->unk_18);
    }
    if (sel != &p->unk_54) {
        func_020f8084(&p->unk_54);
    }
    if (sel != &p->unk_90) {
        func_020f8084(&p->unk_90);
    }
    a = p->unk_cc;
    b = p->unk_180;
    for (i = 0; i < 3; i++) {
        if (sel != &a[i]) {
            func_020f8084(&a[i]);
        }
        if (sel != &b[i]) {
            func_020f8084(&b[i]);
        }
    }
    func_020e9d68(0);
}

void func_020f605c(Obj *p) {
    s32 x, y;

    p->unk_928 = 0;
    if (*(s32 *) (data_021554e8 + 0x34cc) != 0 && (data_02149e64.flags & 2) != 0) {
        x = (s16) (s32) data_02149e64.x;
        y = (s16) (s32) data_02149e64.y;
        switch (func_020f2c50(2, x, y)) {
            case 8:
                func_020f8230(&p->unk_90, x, y);
                func_020e5e34();
                break;
            case 0:
                if (func_020f8230(&p->unk_54, x, y) != 0) {
                    func_020e5d64();
                    HideOthers(p, &p->unk_54);
                }
                break;
            case 7:
                if (func_020f8230(&p->unk_18, x, y) != 0) {
                    func_020e5d74();
                    HideOthers(p, &p->unk_18);
                }
                break;
            case 1:
                if (func_020f8230(&p->unk_cc[0], x, y) != 0 && p->unk_0c[0] != 0) {
                    if (func_0206b878() == 0) {
                        func_0206b718();
                        func_020e5d14();
                    } else {
                        func_0206b734(0);
                        func_020e5d24();
                    }
                }
                break;
            case 2:
                if (func_020f8230(&p->unk_cc[1], x, y) != 0 && p->unk_0c[1] != 0) {
                    if (func_0206b878() == 1) {
                        func_0206b718();
                        func_020e5d14();
                    } else {
                        func_0206b734(1);
                        func_020e5d24();
                    }
                }
                break;
            case 3:
                if (func_020f8230(&p->unk_cc[2], x, y) != 0 && p->unk_0c[2] != 0) {
                    if (func_0206b878() == 2) {
                        func_0206b718();
                        func_020e5d14();
                    } else {
                        func_0206b734(2);
                        func_020e5d24();
                    }
                }
                break;
            case 4:
                if (HasDog(0) && func_020f8230(&p->unk_180[0], x, y) != 0) {
                    func_020e5d44();
                    HideOthers(p, &p->unk_180[0]);
                }
                break;
            case 5:
                if (HasDog(1) && func_020f8230(&p->unk_180[1], x, y) != 0) {
                    func_020e5d44();
                    HideOthers(p, &p->unk_180[1]);
                }
                break;
            case 6:
                if (HasDog(2) && func_020f8230(&p->unk_180[2], x, y) != 0) {
                    func_020e5d44();
                    HideOthers(p, &p->unk_180[2]);
                }
                break;
        }
    }
    func_020f6f14(p);
}
