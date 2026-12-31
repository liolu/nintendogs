/* compiler: 1.2/base -pragma "avoid_byte strb" */
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef struct {
    u8 pad_00[0x9a];
    s16 answer;
    u8 pad_9c[8];
    s32 done;
} Dialog;
typedef struct {
    s32 unk_00;
    s16 state;
    s16 timer;
    s32 finished;
    s32 unk_0c;
    u8 pad_10[0x18];
    s32 unk_28;
    s32 unk_2c;
} Work;
typedef struct {
    u16 flags;
    u8 pad_02[6];
    s32 unk_08;
} Status;
typedef struct {
    u16 trigger;
    u16 hold;
} Keys;
typedef struct {
    s16 unk_00;
    s16 unk_02;
} Flags;
extern Work *data_021554b8;
extern Dialog *data_02156a18;
extern Status *data_02156a1c;
extern Keys data_02149e3c;
extern s32 data_0214a2c0;
extern Flags data_021569c8;
extern s32 func_0200399c(void);
extern void func_0200f648(s32);
extern void func_020fce50(void);
extern void func_021071f0(s16, s32, s32, s32, s32);
extern void func_021071c4(void);
extern void func_021055f0(s32);
extern void func_02104d80(void);
extern void func_02104f90(s32);
extern void func_0200ecb4(s32);
extern void func_0200ec50(s32, s32);
extern s32 func_02104f20(void);
extern s32 func_02105714(void);
extern void func_02104ee4(s32, s32, s32);
extern void func_02104f50(void);
extern void func_021052d4(s32, u16, u16, s32);
extern s32 func_020cc9e4(Work *);
extern void func_0210600c(s32);
extern void func_02106768(void);
extern s32 func_021033b4(void);
extern void func_020d11c0(void);
extern void func_021027a0(s32);
extern void func_021032d0(void);
extern void func_0206812c(void);
extern s32 func_02103194(void);
extern s32 func_02104860(void);
extern s32 func_02103320(void);
extern void func_020cc920(Work *);
extern void func_02085eec(void);
static inline void SetState(Work *p, s32 state) {
    p->state = state;
    p->timer = 0;
}
void func_020cbf50(void) {
    Work *p = data_021554b8;
    switch (p->state) {
        case 0:
            if (!func_0200399c()) {
                return;
            }
            SetState(p, 1);
            func_0200f648(0);
            return;
        case 1:
            func_020fce50();
            SetState(p, 2);
            return;
        case 2:
            if ((u16) (data_02149e3c.hold & 0xf03) == 0xf03) {
                SetState(p, 3);
                func_021071f0(1, 0x834, 0, 0, 0);
                return;
            }
            if (p->timer >= 10) {
                SetState(p, 7);
            } else {
                p->timer++;
            }
            return;
        case 3:
            if (!data_02156a18->done) {
                return;
            }
            switch (data_02156a18->answer) {
                case 1:
                    SetState(p, 7);
                    break;
                case 0:
                    SetState(p, 4);
                    func_021071f0(1, 0x835, 0, 0, 0);
                    return;
            }
            return;
        case 4:
            if (!data_02156a18->done) {
                return;
            }
            switch (data_02156a18->answer) {
                case 1:
                    SetState(p, 7);
                    break;
                case 0:
                    SetState(p, 5);
                    func_021055f0(p->unk_2c);
                    func_02104d80();
                    func_021071f0(1, 0x835, 1, 0, 0);
                    func_02104f90(1);
                    func_0200ecb4(67);
                    return;
            }
            return;
        case 5:
            if (!func_02104f20()) {
                return;
            }
            if (func_02105714()) {
                SetState(p, 8);
                func_021071c4();
                func_0200ec50(67, 30);
                return;
            }
            SetState(p, 6);
            func_02104ee4(0, 0, 0);
            func_02104f50();
            func_021052d4(0, 0, 0, 1);
            return;
        case 6:
            if (!func_02104f20()) {
                return;
            }
            SetState(p, 8);
            func_021071c4();
            func_0200ec50(67, 30);
            return;
        case 7:
            if (func_020cc9e4(p)) {
                SetState(p, 8);
                return;
            }
            SetState(p, 9);
            func_021071f0(0, 0x4ba, 0, 0, 0);
            return;
        case 9:
            p->timer++;
            if (p->timer < 240) {
                return;
            }
            SetState(p, 10);
            func_021071f0(0, 0x4bb, 0, 0, 0);
            return;
        case 10:
            if (!data_02156a18->done) {
                return;
            }
            if (p->unk_0c) {
                SetState(p, 5);
                func_021055f0(p->unk_2c);
                func_02104d80();
                func_021071f0(1, 0x835, 1, 0, 0);
                func_02104f90(1);
                func_0200ecb4(67);
                return;
            }
            SetState(p, 5);
            func_0210600c(1);
            func_021071f0(1, 0x835, 1, 0, 0);
            func_02104f90(1);
            func_0200ecb4(67);
            return;
        case 8:
            func_02106768();
            if (func_021033b4()) {
                func_020d11c0();
            }
            func_021027a0(data_0214a2c0);
            func_021032d0();
            func_0206812c();
            if (func_02103194()) {
                data_02156a1c->flags |= 1;
                data_02156a1c->unk_08 = 0;
            } else {
                data_02156a1c->flags &= ~1;
            }
            p->unk_28 = func_02104860();
            SetState(p, 11);
            return;
        case 11:
            if (!func_02103320()) {
                SetState(p, 15);
                return;
            }
            SetState(p, 12);
            func_021071f0(1, 0x836, 0, 0, 0);
            return;
        case 12:
            func_020cc920(p);
            return;
        case 13:
            if (data_02156a18->done) {
                SetState(p, 15);
            }
            return;
        case 14:
            func_02085eec();
            data_021569c8.unk_02 = 1;
            SetState(p, 15);
            return;
        case 15:
            SetState(p, 16);
            p->finished = 1;
            break;
        case 16:
            break;
    }
}
