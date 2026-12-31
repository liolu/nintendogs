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
    u8 unk_00[4];
    Widget w[5];
    u8 unk_130[0x1d0 - 0x130];
    void *unk_1d0;
} Obj;

extern u8 *data_021554e8;
extern Touch data_02149e64;
extern u8 data_0213e3ac[];
extern u8 data_0213e39c[];
extern u8 data_0213e394[];
extern u8 data_0213e38c[];
extern u8 data_0213e3a4[];
extern void func_020e5de4(void);
extern s32 func_020f2c50(s32 a, s32 b, s32 c);
extern s32 func_020f8230(Widget *a, s32 b, s32 c);

void func_020e0e1c(Obj *p) {
    s32 x, y;

    if (*(s32 *) (data_021554e8 + 0x34cc) == 0) {
        return;
    }
    if ((data_02149e64.flags & 2) == 0) {
        return;
    }
    x = (s16) (s32) data_02149e64.x;
    y = (s16) (s32) data_02149e64.y;
    switch (func_020f2c50(2, x, y)) {
        case 3:
            func_020f8230(&p->w[3], x, y);
            func_020e5de4();
            p->unk_1d0 = data_0213e3ac;
            break;
        case 4:
            func_020f8230(&p->w[4], x, y);
            func_020e5de4();
            p->unk_1d0 = data_0213e39c;
            break;
        case 1:
            func_020f8230(&p->w[0], x, y);
            func_020e5de4();
            p->unk_1d0 = data_0213e394;
            break;
        case 0:
            func_020f8230(&p->w[1], x, y);
            func_020e5de4();
            p->unk_1d0 = data_0213e38c;
            break;
        case 2:
            func_020f8230(&p->w[2], x, y);
            func_020e5de4();
            p->unk_1d0 = data_0213e3a4;
            break;
        default:
            *(s32 *) (data_021554e8 + 0x950)  = 6;
            *(s32 *) (data_021554e8 + 0x352c) = 6;
            break;
    }
}
