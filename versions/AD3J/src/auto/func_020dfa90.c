/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    void (*fn[8])(u8 *a);
} Mode;

extern u8 *data_021554e8;
extern Mode *data_02141d74[];
extern void func_0209dbd4(u16 v, void *dst, u32 n);
extern void func_020f2b4c(void);
extern void func_020ef894(void);
extern void func_020e3940(void);
extern void func_020ef708(s32 a);
extern void func_020f284c(s32 a, u8 *g);
extern void func_020e4cf8(u8 *a);
extern void func_020f3a6c(s32 a);
extern void func_020f29b4(void);

static inline void Clear16(void *dst, u32 n) {
    vu16 v = 0;
    func_0209dbd4(v, dst, n);
}

static inline void ResetTouch(u8 *g) {
    func_020f2b4c();
    *(s16 *) (g + 0x3520) = -1;
    *(s16 *) (g + 0x3522) = -1;
    *(s32 *) (g + 0x3524) = 0;
    *(s32 *) (g + 0x3528) = 0;
    *(s32 *) (g + 0x352c) = 0;
    *(s32 *) (g + 0x3530) = 0;
    *(s32 *) (g + 0x34d0) = 0;
    *(s32 *) (g + 0x34d4) = 0;
    *(s32 *) (g + 0x34d8) = 0;
}

void func_020dfa90(s32 mode) {
    Mode *m = data_02141d74[mode];

    *(s32 *) (data_021554e8 + 0x34a8) = 0;
    *(s32 *) (data_021554e8 + 0x34b0) = 0;
    ResetTouch(data_021554e8);
    Clear16(data_021554e8 + 0xc4, 0x888);
    func_020ef894();
    func_020e3940();
    *(s32 *) (data_021554e8 + 0x34dc) |= -1;
    *(s32 *) (data_021554e8 + 0xb4)   = -1;
    *(s32 *) (data_021554e8 + 0xb8)   = mode;
    *(Mode **) (data_021554e8 + 0xc0) = m;
    *(s32 *) (data_021554e8 + 0x34c4) = 0;
    *(s32 *) (data_021554e8 + 0xfcc4) = 1;
    func_020ef708(24);
    if (*(s32 *) (data_021554e8 + 0xa8) != 1) {
        func_020f284c(24, data_021554e8);
        func_020e4cf8(data_021554e8 + 0x3b90);
    }
    func_020f3a6c(2);
    func_020f29b4();
    *(s32 *) (data_021554e8 + 0xa9c) = 1;
    m->fn[3](data_021554e8 + 0xc4);
    *(s32 *) (data_021554e8 + 0xac)   = 1;
    *(s32 *) (data_021554e8 + 0x34e8) = 1;
}
