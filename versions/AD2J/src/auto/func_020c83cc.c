/* compiler: 1.2/base -pragma "avoid_byte strb" */
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[0x10];
} Entry;
typedef struct {
    u16 mode;
    u16 unk_02;
    u8 pad_04[2];
    s16 unk_06;
    u8 pad_08[4];
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    u8 pad_14[6];
    s16 unk_1a;
    s16 unk_1c;
    u8 pad_1e[0x12];
    Entry entries[8];
} Param;
typedef struct {
    s16 unk_00;
    u8 pad_02[6];
    s32 unk_08;
    void *unk_0c;
    void *unk_10;
    u8 pad_14[8];
    s32 unk_1c;
} Scene;
typedef struct {
    u8 pad_0[0x3b98];
    s32 unk_3b98;
    s32 unk_3b9c;
} Main;
typedef struct {
    u8 pad_00[4];
    u16 flags;
} Ctl;
typedef struct {
    u8 pad_00[0xa8];
    s32 unk_a8;
} Dialog;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Match;
typedef struct {
    u16 a;
    u16 b;
} Range;
typedef struct {
    s16 a;
    s16 b;
} Pos;
extern Param *data_021554b0;
extern Scene *data_021554a8;
extern Main *data_021554e8;
extern Ctl *data_021554bc;
extern Dialog *data_02156a18;
extern Match *data_021554dc;
extern s32 data_02146414;
extern void *data_0213de78[];
extern s32 func_02002dec(void);
extern s32 func_02002de4(s32);
extern void func_02107090(s32);
extern void func_02006850(s32, void *);
extern void func_0200684c(s32, s32);
extern void func_0200668c(s32, void *);
extern void func_02006848(s32, s32);
extern void func_0200665c(u16);
extern void func_02006844(s32, s32);
extern void func_02006658(u16, void *, s32);
extern void func_0200682c(void);
extern void func_02006828(void);
extern void func_020ca038(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_020c9fe4(void);
extern void func_020fc3d4(s32, s32);
extern void func_021006f4(s32, s32);
extern void func_021057d0(s32, s32, u32);
extern void func_020cd2d8(s32);
extern Scene *func_020c9a50(s32, s32);
extern void func_02109f50(s32, s32, s32);
extern void func_020d5338(s32);
extern void func_02007434(s32);
extern void func_020dfeac(s32, s32);
extern void func_020e8f9c(s32);
extern void func_020ea240(void);
extern void func_020e99f8(void);
extern void func_020d4740(s32, s32, s32);
extern void func_020e9050(void);
extern void func_020e8fe8(void);
extern void func_020e8e9c(void);
extern void func_020e8e80(void);
extern void func_020e9f0c(void);
extern void func_020e9264(void);
extern void func_020e8cc4(void);
extern void func_020e8ca4(void);
extern void func_020de734(void *);
extern void func_020de720(void *);
extern void func_020cd248(void);
extern void func_020d46e0(void);
extern void func_02108a88(void);
extern s32 func_020c918c(s32);
extern void func_ov003_0215e3a8(s32);
extern void func_ov003_02156fdc(void);
extern void func_ov003_02156b34(void);
extern void func_02110c20(s32);
extern void func_02110b00(s32);
extern s32 func_ov004_0215fbc8(void);
extern void func_0210381c(void *, s32);
extern void func_ov004_0215f688(s32, s32);
extern void func_02003448(s32);
extern void func_020fb2b4(void);
extern void func_0200c1f4(s32, s32);
extern s32 func_02103388(void);
extern s32 func_020ca850(void);
extern s32 func_020d11e8(void);
extern void func_0200ce00(s32, s32, s32);
extern void func_0200e030(s32, s32, s32);
extern void func_0200cd88(void);
extern void func_02008288(s32);
extern void func_020d11d4(void);
extern void func_0200588c(void);
static inline s32 IsLinked(void) {
    if (data_02146414 == 23) {
        return func_ov004_0215fbc8() ? 1 : 0;
    }
    return 0;
}
static inline void SetPos(Pos *p, s16 a, s16 b) {
    p->a = a;
    p->b = b;
}
void func_020c83cc(s32 arg) {
    s32 heap;
    u16 i;
    Range range;
    Pos pos;
    heap = func_02002de4(func_02002dec());
    if (data_021554b0->unk_02 != 0xffff) {
        func_02107090(data_021554b0->unk_02);
    }
    range.a = 8;
    range.b = 0;
    func_02006850(heap, &range);
    func_0200684c(heap, 17);
    func_0200668c(0, func_0200682c);
    func_0200668c(1, func_02006828);
    func_0200668c(2, func_020ca038);
    func_0200668c(3, func_02006764);
    func_0200668c(4, func_020066c0);
    func_0200668c(15, func_020c9fe4);
    func_02006848(heap, 20);
    for (i = 0; i < 20; i++) {
        func_0200665c(i);
    }
    func_02006844(heap, 10);
    for (i = 0; i < 10; i++) {
        func_02006658(i, data_0213de78[i], i);
    }
    switch (data_021554b0->mode) {
        case 0xc000:
            func_020fc3d4(heap, 1);
            break;
        case 0xc002:
            func_020fc3d4(heap, 5);
            break;
        case 1:
        case 0x8003:
            func_021006f4(heap, 4);
            func_021006f4(heap, 13);
            func_020fc3d4(heap, 3);
            break;
        case 3:
            func_021006f4(heap, 6);
            func_021006f4(heap, 13);
            func_020fc3d4(heap, 7);
            break;
        case 4:
            func_021006f4(heap, 5);
            func_021006f4(heap, 10);
            func_021006f4(heap, 13);
            func_020fc3d4(heap, 8);
            break;
        case 6:
            func_021006f4(heap, 9);
            func_021006f4(heap, 3);
            func_020fc3d4(heap, 2);
            break;
        case 7:
            func_021006f4(heap, 9);
            func_020fc3d4(heap, 2);
            break;
        case 2:
            func_020fc3d4(heap, 2);
            break;
        case 9:
        case 12:
            func_021006f4(heap, 2);
            func_021006f4(heap, 7);
            func_021006f4(heap, 3);
            func_021006f4(heap, 13);
            break;
        case 13:
            func_020fc3d4(heap, 2);
            func_021006f4(heap, 2);
            func_021006f4(heap, 8);
            break;
        case 14:
            func_020fc3d4(heap, 2);
            func_021006f4(heap, 2);
            func_021006f4(heap, 8);
            for (i = 0; i < 5; i++) {
                func_021057d0(heap, 4, i);
                func_021057d0(heap, 5, i);
            }
            break;
        case 10:
        case 18:
            func_020fc3d4(heap, 2);
            func_021006f4(heap, 2);
            func_021006f4(heap, 3);
            func_021006f4(heap, 11);
            func_021006f4(heap, 13);
            break;
        default:
            func_020fc3d4(heap, 2);
            func_021006f4(heap, 2);
            func_021006f4(heap, 3);
            func_021006f4(heap, 11);
            break;
    }
    func_020cd2d8(heap);
    data_021554a8 = func_020c9a50(heap, arg);
    if (data_021554b0->mode == 7) {
        func_02109f50(heap, data_021554a8->unk_1c, 0x74f8);
    }
    func_020d5338(heap);
    func_02007434(heap);
    switch (data_021554b0->mode) {
        case 0xc000:
            func_020dfeac(1, heap);
            break;
        case 1:
            func_020dfeac(5, heap);
            func_020e8f9c(7);
            break;
        case 3:
            if (data_021554a8->unk_00 == 0) {
                func_020dfeac(8, heap);
                func_020ea240();
                func_020e99f8();
            } else {
                func_020dfeac(7, heap);
                func_020e8f9c(16);
                data_021554e8->unk_3b98 = 1;
            }
            break;
        case 4:
            func_020dfeac(6, heap);
            func_020e8f9c(19);
            break;
        case 0xc002:
            func_020d4740(heap, data_021554b0->unk_06, data_021554a8->unk_00);
            break;
        case 0x8003:
            func_020dfeac(5, heap);
            func_020e8f9c(15);
            break;
        case 2:
            func_020dfeac(0, heap);
            func_020e9050();
            func_020ea240();
            break;
        case 7:
            func_020dfeac(0, heap);
            func_020e8fe8();
            break;
        case 8:
            func_020dfeac(3, heap);
            func_020e8e9c();
            func_020ea240();
            break;
        case 16:
            func_020dfeac(12, heap);
            func_020e8e80();
            func_020ea240();
            break;
        case 9:
            func_020dfeac(15, heap);
            break;
        case 12:
            func_020dfeac(11, heap);
            func_020ea240();
            data_021554e8->unk_3b98 = 1;
            func_020e9f0c();
            break;
        case 10:
        case 11:
            func_020dfeac(4, heap);
            func_020e9264();
            break;
        case 18:
            func_020dfeac(14, heap);
            func_020e9264();
            break;
        case 13:
            func_020dfeac(10, heap);
            func_020e8cc4();
            break;
        case 14:
            func_020dfeac(9, heap);
            func_020e8ca4();
            break;
        case 0:
            func_020dfeac(0, heap);
            break;
        case 17:
            func_020dfeac(0, heap);
            func_020e8fe8();
            data_021554e8->unk_3b98 = 1;
            data_021554e8->unk_3b9c = 1;
            break;
        case 6:
            func_020dfeac(0, heap);
            func_020e8fe8();
            break;
        default:
            func_020dfeac(0, heap);
            func_020e9264();
            break;
    }
    if (data_021554e8) {
        func_020de734(data_021554a8->unk_0c);
        func_020de720(data_021554a8->unk_10);
    }
    func_020cd248();
    func_020d46e0();
    if (data_021554bc->flags & 1) {
        data_02156a18->unk_a8 = 0;
    } else {
        func_02108a88();
    }
    data_021554a8->unk_08 = func_020c918c(heap);
    if (data_021554b0->mode == 9 || data_021554b0->mode == 12) {
        func_ov003_0215e3a8(heap);
        if (data_021554dc->unk_04) {
            func_ov003_02156fdc();
        }
        if (data_021554dc->unk_00 == 0 && data_021554b0->mode != 12) {
            func_ov003_02156b34();
        }
    }
    func_02110c20(heap);
    func_02110b00(0);
    if (IsLinked()) {
        SetPos(&pos, 0, data_021554b0->unk_10);
        func_0210381c(&pos, -1);
        func_ov004_0215f688(data_021554b0->unk_0e, data_021554b0->unk_10);
    }
    func_02003448(heap);
    if (!(data_021554b0->mode & 0x8000)) {
        func_020fb2b4();
    }
    switch (data_021554b0->mode) {
        case 10:
            func_0200c1f4(31, 127);
            break;
        case 0:
            switch (data_021554b0->unk_0c) {
                case 13:
                    func_0200c1f4(31, 127);
                    break;
                case 7:
                    if (func_02103388()) {
                        func_0200c1f4(31, 127);
                    }
                    break;
                case 11:
                    if (data_021554b0->unk_12) {
                        func_0200c1f4(31, 127);
                    }
                    break;
                default:
                    if (func_020ca850() >= 0) {
                        func_0200c1f4(31, 127);
                    }
                    break;
                case -1:
                case 8:
                case 9:
                case 10:
                case 12:
                    break;
            }
            if (func_020d11e8()) {
                func_0200ce00(0, 70, 0);
            }
            break;
        case 12:
            switch (data_021554b0->entries[data_021554b0->unk_1c].unk_00) {
                case 2:
                    func_0200ce00(35, 127, 0);
                    break;
                case 1:
                    func_0200ce00(36, 127, 0);
                    break;
                case 0:
                    func_0200ce00(34, 127, 0);
                    break;
            }
            break;
        case 7:
            func_0200ce00(27, 127, 0);
            break;
        case 1:
        case 3:
        case 4:
            func_0200ce00(5, 100, 0);
            func_0200e030(0, 100, 60);
            break;
        case 0xc002:
            func_0200cd88();
            func_0200e030(0, 110, 60);
            break;
        case 0x8003:
            func_0200ce00(5, 127, 0);
            func_0200e030(0, 80, 60);
            break;
        case 17:
            switch (data_021554b0->unk_1a) {
                case 2:
                    func_02008288(1);
                    break;
                case 3:
                    func_02008288(2);
                    break;
            }
            break;
    }
    if (data_021554b0->mode == 0) {
        func_020d11d4();
    }
    func_0200588c();
}
