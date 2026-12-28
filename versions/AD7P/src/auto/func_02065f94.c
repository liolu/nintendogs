/* compiler: 1.2/sp2p3 */
/* CARD_Init from seiken-densetsu-heroes-of-mana/src/donor/CARD_Init.c (close code in another game of this workspace), adapted
 * by gamesim.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct CardCommon {
    u8 unk_0[0x1c];
    s32 src;
    s32 dst;
    s32 len;
    s32 dma;
    u8 unk_2c[0xc];
    void *callback;
    void *callback_arg;
    u8 unk_40[0xd4];
    s32 flag;
} CardCommon;
extern CardCommon data_02150cc0;
extern u32 data_021512e0;
extern u32 data_02151300;
extern void func_02065704(void);
extern u32 func_02065f7c(void);
extern void func_020669b0(void);
void func_02065f94(void) {
    CardCommon *p = &data_02150cc0;
    if (!p->flag) {
        p->flag = 1;
        p->src = p->dst = p->len = 0;
        p->dma                   = -1;
        p->callback              = 0;
        p->callback_arg          = 0;
        data_021512e0            = 0;
        func_02065704();
        data_02151300 = func_02065f7c();
        func_020669b0();
    }
}
