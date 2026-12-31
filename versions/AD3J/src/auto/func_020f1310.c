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

extern s32 func_020b4624(s32 a);
extern s32 func_020b4580(s32 a);
extern void func_020f18fc(s32 *a, s32 b);
extern void func_02114064(s32 a);
extern void func_02031a00(s32 a, s32 b);
extern void func_020f309c(s32 a, u16 b, s32 c);
extern s32 func_020f36d4(s32 a, s32 b);
extern void func_020f36b0(s32 a, s32 b, s32 c);
extern void func_0200ecb4(s32 a);
extern void func_020f15f0(Board *a, s32 b);
extern void func_0206b734(s32 a);
extern void func_021140f0(s32 a);
extern void func_0200d494(s32 a);
extern void func_020f1790(Board *a, s32 *b, Rec *c);

s32 func_020f1310(Board *b, s32 base) {
    s32 ret  = 0;
    s32 n    = 0;
    Rec *rec = &b->recs[b->sel];
    s32 who  = func_020b4624(b->cur);
    s32 h    = func_020b4580(b->cur);
    s32 old  = b->unk_974[0][who];
    s32 buf[9];
    s32 i;

    func_020f18fc(buf, base);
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
                func_02114064(who);
                func_02031a00(h, -1);
                func_020f309c(2, base + data_0212b3e0[b->cur], 0);
                func_020f36b0(2, base + data_0212b3e8[b->cur], func_020f36d4(2, 40));
                b->unk_974[0][who] = -1;
                func_0200ecb4(38);
                func_020f15f0(b, old);
                func_0206b734(who);
                ret = 1;
            } else if (rec->cnt > n) {
                func_021140f0(who);
                func_02031a00(h, rec->id);
                func_0200d494(rec->id);
                func_020f309c(2, base + data_0212b3e0[b->cur], 1);
                func_020f36b0(2, base + data_0212b3e8[b->cur], func_020f36d4(2, 41));
                b->unk_974[0][who] = rec->id;
                func_020f1790(b, buf, rec);
                if (rec->cnt <= n + 1) {
                    i = 0;
                    if (b->num > 0) {
                        do {
                            if (rec->id != b->unk_974[0][func_020b4624(i)]) {
                                func_020f36b0(2, base + data_0212b3e8[i], func_020f36d4(2, 42));
                            }
                            i++;
                        } while (i < b->num);
                    }
                }
                if (old != -1) {
                    func_020f15f0(b, old);
                }
                func_0200ecb4(37);
                func_0206b734(who);
                ret = 1;
            }
        }
    }
    return ret;
}
