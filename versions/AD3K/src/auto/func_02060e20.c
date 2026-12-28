/* compiler: 1.2/base */
/* compiler: 1.2/sp2p3 */
/* data_02148654 from harvest-moon-ds/src/auto/data_02148654.c (close code in another game of this workspace), adapted by
 * gamesim.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    s32 result;
    u32 a, b;
    u32 src;
    u32 dst;
    u32 len;
} Cmd;
typedef struct {
    Cmd *cmd;
    u8 pad4[0x18];
    u32 src;
    u32 dst;
    u32 len;
    u32 r28;
    u32 a2c;
    u32 a30;
    u32 mode;
    void (*cb)(void *);
    void *arg;
    u8 pad40[4];
    u8 q44[0xC8];
    u8 q10c[8];
    volatile u32 flags;
    u8 pad118[8];
    u8 buf[0x100];
} C;
extern u8 data_02000b70[];
extern void func_02000b44(void *);
extern void func_0207b994(void *, u32);
extern void func_0207b9cc(void *, u32);
extern void func_0207b9f0(void);
extern s32 func_0207c414(void);
extern void func_0207c428(s32);
extern void func_020681dc(const void *, void *, u32);
extern s32 func_02061708(C *, u32, u32);
extern void func_0207ac68(void *);
extern void func_0207ac34(void *);
static inline void finish(C *s) {
    {
        void (*cb)(void *) = s->cb;
        void *arg          = s->arg;
        s32 e              = func_0207c414();
        s->flags &= ~0x4C;
        func_0207ac68(s->q10c);
        if (s->flags & 0x10) {
            func_0207ac34(s->q44);
        }
        func_0207c428(e);
        if (cb != ((void *) 0)) {
            cb(arg);
        }
    }
}
void func_02060e20(C *s) {
    s32 a;
    u32 mode;
    s32 b;
    s32 n;
    u8 *buf;
    a    = s->a2c;
    mode = s->mode;
    b    = s->a30;
    func_02000b44(data_02000b70);
    buf = s->buf;
    do {
        n = s->len;
        if ((u32) n > 0x100) {
            n = 0x100;
        }
        s->cmd->len = n;
        if (s->flags & 0x40) {
            s->flags &= ~0x40;
            s->cmd->result = 7;
            break;
        }
        if (mode == 0) {
            func_0207b994(s->buf, n);
            s->cmd->src = s->src;
            s->cmd->dst = (u32) buf;
        } else {
            func_020681dc((void *) s->src, buf, n);
            func_0207b9cc(s->buf, n);
            func_0207b9f0();
            s->cmd->src = (u32) buf;
            s->cmd->dst = s->dst;
        }
        if (!func_02061708(s, a, b)) {
            break;
        }
        if (mode == 2) {
            if (!func_02061708(s, 9, 1)) {
                break;
            }
        } else if (mode == 0) {
            func_020681dc(s->buf, (void *) s->dst, n);
        }
        s->src += n;
        s->dst += n;
    } while ((s->len -= n) != 0);
    finish(s);
}
