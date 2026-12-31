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
    u8 pad_00[0x6c];
    s16 mode;
    u8 pad_6e[0x2c];
    s16 answer;
    u8 pad_9c[8];
    s32 done;
} Dialog;
typedef struct {
    u8 pad_0[0x34cc];
    s32 unk_34cc;
    u8 pad_34d0[0x54];
    s32 unk_3524;
    s32 unk_3528;
} Main;
typedef struct {
    u8 pad_00[0x68];
    s16 items[16];
    s32 count;
    s32 sel;
    s32 timer;
    s32 state;
    u8 pad_98[0x8e4];
    s32 dog;
} Menu;
extern Dialog *data_02156a18;
extern Main *data_021554e8;
extern Touch data_02149e64;
extern void func_020ba12c(Menu *);
extern void func_021071f8(s16, s32, s32, s32 (*)(s32), s32);
extern s32 func_020be8cc(s32);
extern s32 func_020f2c50(s32, s32, s32);
extern s32 func_020ba0f8(Menu *, s32);
extern s32 func_020ba0cc(Menu *, s32);
extern void func_020f31ac(s32, u16, s32);
extern void func_020f3278(s32, u16, s16, s16);
extern void func_0200ecb4(s32);
extern void func_020e9d68(s32);
extern void func_020e9088(s32);
extern void *func_01ffda04(s32);
extern void func_0202da14(void *, s32);
extern void func_020b9ec4(Menu *, s32);
void func_020be000(Menu *p) {
    s32 *dog = &p->dog;
    s32 n;
    switch (p->state) {
        case 0:
            func_020ba12c(p);
            if (data_02156a18->done) {
                func_021071f8(2, 0xf6f, 0, func_020be8cc, 1);
            }
            if (data_021554e8->unk_3524 == 1) {
                p->state = 3;
                return;
            }
            if (!data_021554e8->unk_34cc) {
                return;
            }
            n = func_020f2c50(2, data_02149e64.x, data_02149e64.y);
            if (!(data_02149e64.flags & 2)) {
                return;
            }
            p->sel = -1;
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
                func_020f31ac(2, n + 15, 2);
                func_020f3278(2, n + 22, 2, 2);
                func_020f3278(2, n + 15, 2, 2);
                func_0200ecb4(2);
                func_020e9d68(0);
                p->state = 1;
                return;
            }
            p->sel = -1;
            return;
        case 1:
            p->timer++;
            if (p->timer <= 10) {
                return;
            }
            n = func_020ba0cc(p, p->sel);
            func_020f31ac(2, n + 15, 1);
            func_020f3278(2, n + 22, 0, 0);
            func_020f3278(2, n + 15, 0, 0);
            p->timer = 0;
            p->state = 2;
            return;
        case 2:
            p->timer++;
            if (p->timer <= 10) {
                return;
            }
            func_021071f8(2, 0xf70, 0, func_020be8cc, 0);
            p->timer = 0;
            p->state = 4;
            return;
        case 3:
            if (data_021554e8->unk_3528 != 1) {
                return;
            }
            func_020e9088(*dog);
            return;
        case 4:
            switch (data_02156a18->answer) {
                case 0:
                    func_021071f8(2, 0xf71, 0, func_020be8cc, 0);
                    p->state = 5;
                    return;
                case 1:
                    func_020e9d68(1);
                    p->state = 0;
                    return;
            }
            return;
        case 5:
            if (!data_02156a18->done) {
                return;
            }
            func_020e9d68(1);
            n = func_020ba0f8(p, p->sel);
            func_0202da14(func_01ffda04((s16) p->dog), p->items[n]);
            for (; n < p->count - 1; n++) {
                p->items[n] = p->items[n + 1];
            }
            p->items[n] = -1;
            p->count--;
            func_020b9ec4(p, p->count);
            p->state = 0;
            return;
        case 6:
            func_020ba12c(p);
            if (data_021554e8->unk_3528 != 1) {
                return;
            }
            func_020e9088(*dog);
            break;
    }
}
