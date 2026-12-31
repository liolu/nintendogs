/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020b6b70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 mode;
} Work;

extern Work *data_ov010_021570e0;
extern u8 data_ov010_021570c0[];

void func_0200682c(void);
void func_02006764(void);
void func_020066c0(void);
void func_ov010_021570b0(void);
s32 func_02002dec(void);
void *func_02002de4(s32 a);
void func_02006850(void *heap, u16 *b);
void func_0200684c(void *heap, s32 b);
void func_0200668c(s32 a, void (*b)(void));
void *func_ov010_02156fd0(void *heap);
void func_ov010_02156ed0(void *heap, s32 b);
void func_02004274(void *a);
s32 func_ov010_02156e3c(void *heap);
void func_020e9c44(s32 a, s32 b, void *c);
void func_020e92c0(void);
void func_020e9228(void);
void func_020e9d2c(void);
void func_0200588c(void);

void func_ov010_02156cb8(void) {
    u16 col[2];
    void *heap;
    void *scr;

    heap   = func_02002de4(func_02002dec());
    col[0] = 0xff;
    col[1] = 0;
    func_02006850(heap, col);
    func_0200684c(heap, 4);
    func_0200668c(0, func_0200682c);
    func_0200668c(1, func_02006764);
    func_0200668c(2, func_020066c0);
    func_0200668c(3, func_ov010_021570b0);
    scr = func_ov010_02156fd0(heap);
    func_ov010_02156ed0(heap, 2);
    func_02004274(scr);
    data_ov010_021570e0->unk_00 = func_ov010_02156e3c(heap);
    switch (data_ov010_021570e0->mode) {
        case 0:
            func_020e9c44(7, 1, NULL);
            break;
        case 1:
            func_020e92c0();
            break;
        case 2:
            func_020e9228();
            break;
        case 3:
            func_020e9c44(7, 1, data_ov010_021570c0);
            break;
        case 4:
            func_020e9d2c();
            break;
    }
    func_0200588c();
    switch (data_ov010_021570e0->mode) {
        case 1:
        case 2:
            *(volatile u16 *) 0x4000304 &= ~0x8000;
            break;
        case 0:
        case 3:
        case 4:
        default:
            *(volatile u16 *) 0x4000304 |= 0x8000;
            break;
    }
}
