/* compiler: 1.2/base -pragma "opt_propagation off" -pragma "opt_loop_invariants off" */
/* func_0211093c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 w0;         /* 0x00 */
    s16 id;         /* 0x02 */
    u8 pad04[8];
    u16 cnt;        /* 0x0c */
    u8 pad0e[18];
} Rec;              /* 0x20 */

typedef struct {
    s32 num;        /* 0x00 */
    u8 pad04[8];
    s32 sel;        /* 0x0c */
    u8 pad10[4];
    s32 cur;        /* 0x14 */
    u8 pad18[0x94 - 0x18];
    Rec recs[70];   /* 0x94 */
    s16 slot[2][3]; /* 0x954 */
} Board;

extern u16 data_021315a8[];
extern u16 data_021315b0[];

extern s32 func_0209a094(s32 a);
extern s32 func_02099ff0(s32 a);
extern void func_020ea1b4(s32 *a, s32 b);
extern void func_020fe214(s32 a);
extern void func_020280b0(s32 a, s32 b);
extern void func_020eb9fc(s32 a, u16 b, s32 c);
extern s32 func_020ec050(s32 a, s32 b);
extern void func_020ec028(s32 a, s32 b, s32 c);
extern void func_0208ff8c(s32 a);
extern void func_020e9ea0(Board *a, s32 b);
extern void func_020a5c0c(s32 a);
extern void func_020fe2a0(s32 a);
extern void func_0208e718(s32 a);
extern void func_020ea040(Board *a, s32 *b, Rec *c);

s32 func_020e9bc0(Board *b, s32 base) {
    s32 ret  = 0;
    s32 n    = 0;
    Rec *rec = &b->recs[b->sel];
    s32 who  = func_0209a094(b->cur);
    s32 h    = func_02099ff0(b->cur);
    s32 old  = b->slot[0][who];
    s32 buf[9];
    s32 i;

    func_020ea1b4(buf, base);
    {
        s32 one;
        s32 id;
        i  = 0;
        id = rec->id;
        do {
            one = 1;
            n += (id == b->slot[0][i]) ? one : 0;
            n += (id == b->slot[1][i]) ? one : 0;
            i++;
        } while (i < 3);
        if (h != 0 && b->cur < b->num) {
            if (id == b->slot[0][who]) {
                func_020fe214(who);
                func_020280b0(h, -1);
                func_020eb9fc(2, base + data_021315a8[b->cur], 0);
                func_020ec028(2, base + data_021315b0[b->cur], func_020ec050(2, 40));
                b->slot[0][who] = -1;
                func_0208ff8c(38);
                func_020e9ea0(b, old);
                func_020a5c0c(who);
                ret = 1;
            } else if (rec->cnt > n) {
                func_020fe2a0(who);
                func_020280b0(h, rec->id);
                func_0208e718(rec->id);
                func_020eb9fc(2, base + data_021315a8[b->cur], 1);
                func_020ec028(2, base + data_021315b0[b->cur], func_020ec050(2, 41));
                b->slot[0][who] = rec->id;
                func_020ea040(b, buf, rec);
                if (rec->cnt <= n + 1) {
                    i = 0;
                    if (b->num > 0) {
                        do {
                            if (rec->id != b->slot[0][func_0209a094(i)]) {
                                func_020ec028(2, base + data_021315b0[i], func_020ec050(2, 42));
                            }
                            i++;
                        } while (i < b->num);
                    }
                }
                if (old != -1) {
                    func_020e9ea0(b, old);
                }
                func_0208ff8c(37);
                func_020a5c0c(who);
                ret = 1;
            }
        }
    }
    return ret;
}
