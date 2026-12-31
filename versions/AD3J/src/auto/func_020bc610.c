/* compiler: 1.2/base -pragma "avoid_byte strb" */
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef s32 (*Callback)(s32);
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
    u8 pad_00[0x20];
    s32 unk_20;
} Scene;
typedef struct {
    s32 unk_00;
    Scene *scene;
} SceneMgr;
typedef struct {
    s32 timer;
    s32 dogs;
    s32 items;
    s32 dog;
    s32 item;
    s32 msg;
    s32 redraw;
    s32 tab;
    s32 state;
    u8 pad_24[0x864];
    u16 x;
    u16 y;
    u8 pad_88c[0xd4];
    s32 mode;
} Menu;
extern Dialog *data_02156a18;
extern Main *data_021554e8;
extern SceneMgr *data_021554a8;
extern Touch data_02149e64;
extern u8 data_0213d914[], data_0213d934[], data_0213d954[], data_0213d974[], data_0213d994[];
extern u8 data_0213d9b4[], data_0213d9cc[], data_0213d9e4[], data_0213d9fc[];
extern s32 func_020bde80(s32);
extern s32 func_020bde3c(s32);
extern void func_021071f0(s16, s32, s32, Callback, s32);
extern s32 func_020f2c50(s32, s32, s32);
extern s32 func_020bdde0(Menu *, s32);
extern s32 func_020bdd4c(Menu *, s32);
extern void func_020f31ac(s32, u16, s32);
extern void func_021071c4(void);
extern void func_0200ecb4(s32);
extern void func_0200ec50(s32, s32);
extern void func_020e9d68(s32);
extern void *func_020b47c8(s32);
extern s16 func_020b4858(s32);
extern s16 func_020b4748(s32);
extern s32 func_0210449c(void *);
extern void func_02003be4(s32);
extern void func_02003d50(s32);
extern s32 func_020039ec(void);
extern s32 func_02003980(void);
extern void func_020e8ca4(void);
extern void func_020de4b0(s32, u8 *, s32);
extern void func_020de524(s32, u8 *, u8 *, u8 *, u8 *);
extern void func_020bdadc(Menu *);
extern s32 func_02104f20(void);
extern void func_020c7a3c(s16, s16);
extern void func_020c7c8c(s16);
extern void func_020c7b58(s16);
extern void func_020c7958(s32);
extern void func_020c78ec(s32);
extern void func_020c787c(void);
extern void func_02104d30(s32);
extern void func_02104ce0(s32);
extern void func_021061e0(s32, s32, s32);
extern void func_02106190(s32);
extern void func_02106140(s32);
extern void func_02104f50(void);
extern void func_021052d4(s32, u16, u16, s32);

static inline void SetTouch(Menu *p, u16 x, u16 y) {
    p->x = x;
    p->y = y;
}
void func_020bc610(Menu *p) {
    s32 *mode = &p->mode;
    s32 msg;
    s32 n;
    u16 id;
    s32 busy;
    s16 i;
    Callback cb;
    switch (p->state) {
        case 0:
            busy = 1;
            if (data_02156a18->mode != 1 && data_02156a18->mode != 8) {
                busy = 0;
            }
            if (busy) {
                func_020e9d68(0);
                return;
            }
            func_020e9d68(1);
            if (data_02156a18->done) {
                func_021071f0(8, p->msg, 0, 0, 1);
                return;
            }
            if (data_021554e8->unk_3524 == 1) {
                SetTouch(p, data_02149e64.x, data_02149e64.y);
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
            switch (p->tab) {
                case 0:
                    if (!func_020bdde0(p, n)) {
                        return;
                    }
                    func_020e9d68(0);
                    func_020f31ac(2, p->dog, 1);
                    func_021071c4();
                    func_0200ecb4(3);
                    p->state = 1;
                    return;
                case 1:
                    if (!func_020bdd4c(p, n)) {
                        return;
                    }
                    func_020e9d68(0);
                    func_020f31ac(2, p->item + 3, 1);
                    func_021071c4();
                    func_0200ecb4(3);
                    p->state = 1;
                    return;
                case 2:
                    if (!func_020bdde0(p, n) && !func_020bdd4c(p, n)) {
                        return;
                    }
                    func_020e9d68(0);
                    if (p->dog >= 0) {
                        id = p->dog;
                    } else if (p->item >= 0) {
                        id = p->item + 3;
                    }
                    func_020f31ac(2, id, 1);
                    func_021071c4();
                    func_0200ecb4(3);
                    p->state = 1;
                    return;
            }
            return;
        case 1:
            p->timer++;
            if (p->timer > 10) {
                u16 id;
                switch (p->tab) {
                    case 0:
                        id = p->dog;
                        break;
                    case 1:
                        id = p->item + 3;
                        break;
                    case 2:
                        if (p->dog >= 0) {
                            id = p->dog;
                        } else if (p->item >= 0) {
                            id = p->item + 3;
                        }
                        break;
                }
                func_020f31ac(2, id, 0);
            }
            if (!data_02156a18->done) {
                return;
            }
            p->timer = 0;
            switch (p->tab) {
                case 0:
                    if (func_0210449c(func_020b47c8(p->dog))) {
                        switch (*mode) {
                            case 3:
                                msg = 0x2545;
                                break;
                            case 0:
                            case 1:
                                msg = 0x2527;
                                break;
                        }
                        p->state = 11;
                        func_02003be4(10);
                    } else {
                        p->state = 4;
                        msg      = 0x2523;
                    }
                    func_021071f0(8, msg, 0, func_020bde80, 0);
                    return;
                case 1:
                    func_021071f0(8, 0x2531, 0, func_020bde80, 0);
                    func_02003be4(10);
                    p->state = 11;
                    return;
                case 2: {
                    void *dog = func_020b47c8(p->dog);
                    if (p->dogs == 1 && p->dog == 0) {
                        p->state = 4;
                        msg      = 0x2522;
                    } else if (p->dog >= 0 && !func_0210449c(dog)) {
                        p->state = 4;
                        msg      = 0x2524;
                    } else {
                        p->state = 11;
                        msg      = 0x2545;
                        func_02003be4(10);
                    }
                    func_021071f0(8, msg, 0, func_020bde80, 0);
                    return;
                }
            }
            return;
        case 2:
            switch (data_02156a18->answer) {
                case 0:
                    p->timer = 0;
                    switch (*mode) {
                        case 0:
                            if (p->tab == 0) {
                                func_02003be4(10);
                                p->msg    = 0x2530;
                                p->tab    = 1;
                                p->state  = 13;
                                p->redraw = 1;
                                return;
                            }
                            func_021071f0(0, 0x4b1, 0, 0, 0);
                            p->state = 9;
                            return;
                        case 3:
                            func_021071f0(8, 0x2546, 0, func_020bde80, 0);
                            p->state = 3;
                            return;
                        default:
                            func_021071f0(0, 0x4b1, 0, 0, 0);
                            p->state = 9;
                            return;
                    }
                case 1:
                    p->timer = 0;
                    switch (p->tab) {
                        case 0:
                            p->dog = -1;
                            break;
                        case 1:
                            p->item = -1;
                            break;
                        case 2:
                            p->dog = p->item = -1;
                            break;
                    }
                    p->state = 13;
                    func_02003be4(10);
                    return;
            }
            return;
        case 3:
            switch (data_02156a18->answer) {
                case 0:
                    func_021071f0(0, 0x4b1, 0, 0, 0);
                    p->state = 9;
                    return;
                case 1:
                    p->dog = p->item = -1;
                    p->state         = 13;
                    func_02003be4(10);
                    return;
            }
            return;
        case 4:
            if (!data_02156a18->done) {
                return;
            }
            p->dog = p->item = -1;
            p->state         = 0;
            return;
        case 5:
            if (data_021554e8->unk_3528 != 1) {
                return;
            }
            func_020e8ca4();
            return;
        case 6:
            if (!data_02156a18->done) {
                return;
            }
            p->state = 0;
            func_020f31ac(2, 0, 2);
            func_020f31ac(2, 1, 2);
            func_020f31ac(2, 2, 2);
            func_020f31ac(2, 3, 0);
            func_020f31ac(2, 4, 0);
            func_020f31ac(2, 5, 0);
            func_020f31ac(2, 6, 0);
            func_020f31ac(2, 7, 0);
            func_020de4b0(46, data_0213d914, 2);
            func_020bdadc(p);
            return;
        case 7:
            if (data_02156a18->mode != 2) {
                return;
            }
            if (!func_02104f20()) {
                return;
            }
            p->state = 8;
            cb       = 0;
            switch (*mode) {
                case 1:
                    msg = 0x2528;
                    cb  = func_020bde80;
                    break;
                case 3:
                    msg = 0x2547;
                    cb  = func_020bde80;
                    break;
                case 2:
                    msg = 0x2532;
                    cb  = func_020bde80;
                    break;
                case 0:
                    msg = 0x253a;
                    cb  = func_020bde3c;
                    break;
            }
            func_021071f0(8, msg, 0, cb, 0);
            func_0200ec50(67, 30);
            return;
        case 8:
            if (!data_02156a18->done) {
                return;
            }
            p->state                     = -1;
            data_021554a8->scene->unk_20 = 1;
            return;
        case 9:
            switch (*mode) {
                case 0:
                    i = func_020b4858(p->dog);
                    func_020c7a3c(i, func_020b4748(p->item));
                    break;
                case 1:
                    func_020c7c8c(func_020b4858(p->dog));
                    break;
                case 2:
                    func_020c7b58(func_020b4748(p->item));
                    break;
                case 3:
                    if (p->dog >= 0) {
                        func_02104d30(func_020b4858(p->dog));
                    } else if (p->item >= 0) {
                        func_02104ce0(func_020b4748(p->item));
                    }
                    break;
            }
            func_021061e0(0, 0, 0);
            for (i = 0; i < 3; i++) {
                func_02106190(i);
            }
            for (i = 0; i < 5; i++) {
                func_02106140(i);
            }
            func_02104f50();
            func_021052d4(0, 0, 0, 1);
            switch (*mode) {
                case 0:
                case 1:
                    for (i = 0; i < 5; i++) {
                        u16 j;
                        func_021052d4(4, i, 0, 1);
                        for (j = 0; j < 20; j++) {
                            func_021052d4(5, i, j, 1);
                        }
                    }
                    for (i = 0; i < 3; i++) {
                        u16 j;
                        func_021052d4(1, i, 0, 1);
                        for (j = 0; j < 20; j++) {
                            func_021052d4(2, i, j, 1);
                        }
                    }
                    break;
                case 2:
                case 3:
                    for (i = 0; i < 3; i++) {
                        u16 j;
                        func_021052d4(1, i, 0, 1);
                        for (j = 0; j < 20; j++) {
                            func_021052d4(2, i, j, 1);
                        }
                    }
                    for (i = 0; i < 5; i++) {
                        u16 j;
                        func_021052d4(4, i, 0, 1);
                        for (j = 0; j < 20; j++) {
                            func_021052d4(5, i, j, 1);
                        }
                    }
                    break;
            }
            func_0200ecb4(67);
            p->state = 7;
            return;
        case 11:
            if (!func_020039ec()) {
                return;
            }
            func_020de524(55, data_0213d934, data_0213d954, data_0213d974, data_0213d994);
            func_02003d50(10);
            switch (p->tab) {
                case 0:
                    func_020c7958(func_020b4858(p->dog));
                    break;
                case 1:
                    func_020c78ec(func_020b4748(p->item));
                    break;
                case 2:
                    if (p->dog >= 0) {
                        func_020c7958(func_020b4858(p->dog));
                    } else if (p->item >= 0) {
                        func_020c78ec(func_020b4748(p->item));
                    }
                    break;
            }
            p->state = 10;
            return;
        case 10:
            if (func_02003980()) {
                p->state = 2;
            }
            return;
        case 13:
            if (!func_020039ec()) {
                return;
            }
            func_020de524(54, data_0213d9b4, data_0213d9cc, data_0213d9e4, data_0213d9fc);
            func_02003d50(10);
            func_020c787c();
            p->state = 12;
            return;
        case 12:
            if (!func_02003980()) {
                return;
            }
            if (p->redraw) {
                p->state  = 6;
                p->redraw = 0;
            } else {
                p->state = 0;
            }
            break;
    }
}
