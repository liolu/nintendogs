/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_loop_invariants off" */
/* func_0208f2d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u16 w0;
    s16 id;
    u8 pad_4[0x8];
    u16 cnt;
    u8 pad_e[0x12];
} Rec;              /* 0x20 */

typedef struct {
    s32 num;
    u8 pad_4[0x8];
    s32 sel;
    u8 pad_10[0x4];
    s32 cur;
    u8 pad_18[0x7c];
    Rec recs[54];
    s16 slot[2][3];
    u8 pad_960[0x14];
    s16 unk_974[2][3];
} Board;

extern s32 func_020fa814(s32 a);
extern s32 func_020fa770(s32 a);
extern void func_020b72d8(s32 *a, s32 b);
extern void func_020da204(s32 a);
extern void func_02028088(s32 a, s32 b);
extern void func_020b8b0c(s32 a, u16 b, s32 c);
extern s32 func_020b9144(s32 a, s32 b);
extern void func_020b9120(s32 a, s32 b, s32 c);
extern void func_020f07b4(s32 a);
extern void func_020b6fcc(Board *a, s32 b);
extern void func_02105f84(s32 a);
extern void func_020da290(s32 a);
extern void func_020eef5c(s32 a);
extern void func_020b716c(Board *a, s32 *b, Rec *c);

s32 func_020b6cec(Board *b, s32 base) {
    s32 ret  = 0;
    s32 n    = 0;
    Rec *rec = &b->recs[b->sel];
    s32 who  = func_020fa814(b->cur);
    s32 h    = func_020fa770(b->cur);
    s32 old  = b->unk_974[0][who];
    s32 buf[9];
    s32 i;

    func_020b72d8(buf, base);
    {
        s32 one;
        s32 id;
        i  = 0;
        id = rec->id;
        do {
            one = 1;
            n += (id == b->unk_974[0][i]) ? one : 0;
            n += (id == b->unk_974[1][i]) ? one : 0;
            i++;
        } while (i < 3);
        if (h != 0 && b->cur < b->num) {
            if (id == b->unk_974[0][who]) {
                func_020da204(who);
                func_02028088(h, -1);
                func_020b8b0c(2, base + data_02129268[b->cur], 0);
                func_020b9120(2, base + data_02129270[b->cur], func_020b9144(2, 40));
                b->unk_974[0][who] = -1;
                func_020f07b4(38);
                func_020b6fcc(b, old);
                func_02105f84(who);
                ret = 1;
            } else if (rec->cnt > n) {
                func_020da290(who);
                func_02028088(h, rec->id);
                func_020eef5c(rec->id);
                func_020b8b0c(2, base + data_02129268[b->cur], 1);
                func_020b9120(2, base + data_02129270[b->cur], func_020b9144(2, 41));
                b->unk_974[0][who] = rec->id;
                func_020b716c(b, buf, rec);
                if (rec->cnt <= n + 1) {
                    i = 0;
                    if (b->num > 0) {
                        do {
                            if (rec->id != b->unk_974[0][func_020fa814(i)]) {
                                func_020b9120(2, base + data_02129270[i], func_020b9144(2, 42));
                            }
                            i++;
                        } while (i < b->num);
                    }
                }
                if (old != -1) {
                    func_020b6fcc(b, old);
                }
                func_020f07b4(37);
                func_02105f84(who);
                ret = 1;
            }
        }
    }
    return ret;
}
