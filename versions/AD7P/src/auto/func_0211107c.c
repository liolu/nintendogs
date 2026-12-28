/* compiler: 1.2/base -pragma "opt_propagation off" -pragma "opt_loop_invariants off" */
/* func_0211093c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u16 w0;         /* 0x00 */
    s16 id;         /* 0x02 */
    u8 unk_04[8];
    u16 cnt;        /* 0x0c */
    u8 unk_0e[18];
} Rec;              /* 0x20 */

typedef struct {
    s32 num;        /* 0x00 */
    u8 unk_04[8];
    s32 sel;        /* 0x0c */
    u8 unk_10[4];
    s32 cur;        /* 0x14 */
    u8 pad18[0x94 - 0x18];
    Rec recs[70];   /* 0x94 */
    s16 slot[2][3]; /* 0x954 */
} Board;

extern s32 func_0211b960(s32 a);
extern s32 func_0211b8bc(s32 a);
extern void func_02111670(s32 *a, s32 b);
extern void func_020ec7fc(s32 a);
extern void func_02028130(s32 a, s32 b);
extern void func_02112ea4(s32 a, u16 b, s32 c);
extern s32 func_021134c8(s32 a, s32 b);
extern void func_021134a0(s32 a, s32 b, s32 c);
extern void func_020a1dd4(s32 a);
extern void func_0211135c(Board *a, s32 b);
extern void func_020bc310(s32 a);
extern void func_020ec888(s32 a);
extern void func_020a0560(s32 a);
extern void func_021114fc(Board *a, s32 *b, Rec *c);

s32 func_0211107c(Board *b, s32 base) {
    s32 ret  = 0;
    s32 n    = 0;
    Rec *rec = &b->recs[b->sel];
    s32 who  = func_0211b960(b->cur);
    s32 h    = func_0211b8bc(b->cur);
    s32 old  = b->slot[0][who];
    s32 buf[9];
    s32 i;

    func_02111670(buf, base);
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
                func_020ec7fc(who);
                func_02028130(h, -1);
                func_02112ea4(2, base + data_02136f94[b->cur], 0);
                func_021134a0(2, base + data_02136f9c[b->cur], func_021134c8(2, 40));
                b->slot[0][who] = -1;
                func_020a1dd4(38);
                func_0211135c(b, old);
                func_020bc310(who);
                ret = 1;
            } else if (rec->cnt > n) {
                func_020ec888(who);
                func_02028130(h, rec->id);
                func_020a0560(rec->id);
                func_02112ea4(2, base + data_02136f94[b->cur], 1);
                func_021134a0(2, base + data_02136f9c[b->cur], func_021134c8(2, 41));
                b->slot[0][who] = rec->id;
                func_021114fc(b, buf, rec);
                if (rec->cnt <= n + 1) {
                    i = 0;
                    if (b->num > 0) {
                        do {
                            if (rec->id != b->slot[0][func_0211b960(i)]) {
                                func_021134a0(2, base + data_02136f9c[i], func_021134c8(2, 42));
                            }
                            i++;
                        } while (i < b->num);
                    }
                }
                if (old != -1) {
                    func_0211135c(b, old);
                }
                func_020a1dd4(37);
                func_020bc310(who);
                ret = 1;
            }
        }
    }
    return ret;
}
