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
    u8 unk_00[8];
    Widget a;
    Widget b;
    Widget c;
} Obj;

extern u8 *data_021554e8;
extern Touch data_02149e64;
extern void func_020f8084(Widget *a);
extern void func_020e5dd4(void);
extern void func_020e9d68(s32 a);
extern s32 func_020f2c50(s32 a, s32 b, s32 c);
extern s32 func_020f8230(Widget *a, s32 b, s32 c);

void func_020f48a8(Obj *p) {
    s32 x, y;
    s32 r;

    if (*(s32 *) (data_021554e8 + 0x3524) == 1) {
        func_020f8084(&p->a);
        func_020f8084(&p->b);
        func_020f8084(&p->c);
        return;
    }
    if (*(s32 *) (data_021554e8 + 0x34cc) == 0) {
        return;
    }
    if ((data_02149e64.flags & 2) == 0) {
        return;
    }
    x = (s16) (s32) data_02149e64.x;
    y = (s16) (s32) data_02149e64.y;
    r = func_020f2c50(2, x, y);
    if (r < 0) {
        *(s32 *) (data_021554e8 + 0x9dc) = -1;
        return;
    }
    switch (r) {
        case 0:
            if (func_020f8230(&p->a, x, y) != 0) {
                func_020e5dd4();
                if (&p->a != &p->b) {
                    func_020f8084(&p->b);
                }
                if (&p->a != &p->c) {
                    func_020f8084(&p->c);
                }
                func_020e9d68(0);
            }
            break;
        case 1:
            if (func_020f8230(&p->b, x, y) != 0) {
                func_020e5dd4();
                if (&p->b != &p->a) {
                    func_020f8084(&p->a);
                }
                if (&p->b != &p->c) {
                    func_020f8084(&p->c);
                }
                func_020e9d68(0);
            }
            break;
        case 2:
            if (func_020f8230(&p->c, x, y) != 0) {
                func_020e5dd4();
                if (&p->c != &p->a) {
                    func_020f8084(&p->a);
                }
                if (&p->c != &p->b) {
                    func_020f8084(&p->b);
                }
                func_020e9d68(0);
            }
            break;
    }
}
