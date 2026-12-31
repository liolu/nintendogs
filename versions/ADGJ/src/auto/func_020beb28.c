/* compiler: 1.2/base -pragma "avoid_byte strb" */
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;
typedef struct {
    u8 pad_0[0x34cc];
    s32 unk_34cc;
    u8 pad_34d0[0x54];
    s32 unk_3524;
    s32 unk_3528;
} Main;
typedef struct {
    u8 pad_00[0x48];
    s32 value;
    u8 pad_4c[0x20];
    s32 sel;
    s32 timer;
    s32 y;
    s32 alpha;
    s32 offset[4];
    u16 ids[50];
    s32 state;
    u8 pad_f4[0x890];
    s32 result;
} Menu;
extern Main *data_021554e8;
extern Touch data_02149e64;
extern void func_020ba12c(Menu *);
extern s32 func_020f2c50(s32, s32, s32);
extern s32 func_020ba0f8(Menu *, s32);
extern s32 func_020ba0cc(Menu *, s32);
extern void func_020f31ac(s32, u16, s32);
extern void func_020f3278(s32, u16, s16, s16);
extern void func_0200ecb4(s32);
extern void func_020e9d68(s32);
extern void func_020e9f54(void);
extern void func_020e90b0(u16);
extern void func_020e90ec(void);
void func_020beb28(Menu *p) {
    s32 *out = &p->result;
    s32 n;
    switch (p->state) {
        case 0:
            p->alpha = p->timer * 16 / 16;
            p->y     = -32 - (16 - p->timer) * 96 / 16;
            p->timer++;
            if (p->timer == 16) {
                p->timer = 0;
                p->state = 1;
            }
            return;
        case 1: {
            s32 i;
            s16 v;
            s32 min;
            s32 all;
            s32 y;
            min = 0;
            all = 1;
            for (i = 0; i < 4; i++) {
                if (p->offset[i] < 0) {
                    p->offset[i] += 16;
                } else {
                    p->offset[i] = 0;
                }
                y = p->offset[i];
                if (y < -256) {
                    y = -256;
                }
                v = y;
                func_020f3278(2, i + 13, v, 0);
                func_020f3278(2, i + 1, v, 0);
                func_020f3278(2, i + 7, v, 0);
                all &= v == 0;
                if (min > v) {
                    min = v;
                }
            }
            y = -min / 8;
            for (i = 0; i < 9; i++) {
                func_020f3278(2, i + 18, y, 0);
            }
            if (!all) {
                return;
            }
            func_020e9d68(1);
            p->state = 2;
            return;
        }
        case 2:
            func_020ba12c(p);
            if (data_021554e8->unk_3524 == 1) {
                p->state = 5;
                return;
            }
            if (!data_021554e8->unk_34cc) {
                return;
            }
            n = func_020f2c50(2, data_02149e64.x, data_02149e64.y);
            if (!(data_02149e64.flags & 2)) {
                return;
            }
            switch (n) {
                case 0:
                case 1:
                case 2:
                    break;
                case 3:
                    p->sel = 0;
                    break;
                case 4:
                    p->sel = 1;
                    break;
                case 5:
                    p->sel = 2;
                    break;
                case 6:
                    p->sel = 3;
                    break;
            }
            if (p->sel >= 0 && func_020ba0f8(p, p->sel) >= 0) {
                n = func_020ba0cc(p, p->sel);
                func_020f31ac(2, n + 6, 2);
                func_020f3278(2, n + 12, 2, 2);
                func_020f3278(2, n + 6, 2, 2);
                func_0200ecb4(2);
                *out     = p->value;
                p->state = 3;
                return;
            }
            p->sel = -1;
            return;
        case 3:
            p->timer++;
            if (p->timer <= 10) {
                return;
            }
            n = func_020ba0cc(p, p->sel);
            func_020e9d68(0);
            func_020f31ac(2, n + 6, 1);
            func_020f3278(2, n + 12, 0, 0);
            func_020f3278(2, n + 6, 0, 0);
            p->timer = 0;
            p->state = 4;
            return;
        case 4:
            p->timer++;
            if (p->timer <= 10) {
                return;
            }
            func_020e9d68(0);
            func_020e9f54();
            p->timer = 0;
            p->state = 6;
            return;
        case 5:
            if (data_021554e8->unk_3528 != 1) {
                return;
            }
            func_020e9d68(0);
            func_020e9f54();
            p->state = 6;
            return;
        case 6: {
            s16 v;
            s32 i;
            s32 y;
            p->offset[0] -= 16;
            v = p->offset[0];
            for (i = 0; i < 6; i++) {
                func_020f3278(2, i + 12, v, 0);
                func_020f3278(2, i, v, 0);
                func_020f3278(2, i + 6, v, 0);
            }
            y = -v / 8;
            for (i = 0; i < 9; i++) {
                func_020f3278(2, i + 18, y, 0);
            }
            if (p->offset[0] == -256) {
                p->timer = 0;
                p->state = 7;
            }
            return;
        }
        case 7:
            p->alpha = (16 - p->timer) * 16 / 16;
            p->y     = -32 - p->timer * 96 / 16;
            p->timer++;
            if (p->timer != 16) {
                return;
            }
            if (p->sel >= 0) {
                func_020e90b0(p->ids[func_020ba0f8(p, p->sel)]);
                return;
            }
            func_020e90ec();
            break;
    }
}
