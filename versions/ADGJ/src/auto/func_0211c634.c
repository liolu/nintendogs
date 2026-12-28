/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f4c00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02148c30[];
extern u32 data_02148bd0[3][8];
extern u8 data_0213259c[8];
extern u8 data_02148c48[];
extern u8 data_02148c5c[];
extern u8 data_02148c70[];
extern u8 data_021325c8[3][8];
extern u8 data_02148c80[];
extern u8 data_02148c90[];
extern u8 data_02148ca8[];

typedef struct Node {
    u8 b0;
    u8 b1;
    u8 unk_02[6];
    u32 w8;
    u32 wc;
    u8 unk_10[0x24];
    s32 w34;
    u8 unk_38[0x40];
    struct Node *p78;
    u8 pad7c[4];
    struct Node *p80;
} Node;

typedef struct Obj {
    u32 w0;
    u8 unk_04[4];
    u32 w8;
    u32 wc;
    u8 unk_10[0x1c];
    u32 w2c;
    u32 w30;
    u32 w34;
    u32 w38;
    u32 w3c;
    u16 h40;
    u8 b42;
    u8 unk_43;
    u32 w44;
    Node *p48;
    Node *p4c;
    Node *cell[3][8][5];
    u8 list[0x24];
    u32 w254;
} Obj;

extern Obj *data_02156a54;
extern s8 data_021325e0[][3][8];
extern u8 data_02132598[3];

extern Obj *func_02003844(void *heap, s32 size);
extern u32 func_020b0bd0(void);
extern s32 func_020fbc50(void *res, const u8 *name);
extern void *func_020fef00(void *res, s32 idx);
extern s32 func_0211174c(s32 a);
extern void func_0208e568(u8 *dst, s32 n, const u8 *fmt, u32 v);
extern s32 func_020fbbcc(void *res, const u8 *name);
extern Node *func_020ff5c4(void *res, s32 a, void *b);
extern void func_020ff04c(void *list, Node *n);
extern void func_020ff49c(Node *n, void *res, s32 b);
extern void func_020fdf2c(Node *n, s32 b);
extern void func_020fea70(void *list);
extern void func_020ff2f8(Node *n, u8 b);
extern void func_020ff470(Node *n, void *res, s32 b);
extern void func_0211b830(s32 a);

void func_0211c634(void *res, s32 type) {
    void *base;
    void *mdl;
    long k;
    Node *n2;
    long m;
    long j;
    Node *n;
    s32 j2;
    BOOL found;
    s32 k2;
    u8 name[64];
    void *mdls[3][8];
    s32 anms[3][8];
    data_02156a54       = func_02003844(res, 600);
    data_02156a54->w254 = func_020b0bd0();
    base                = func_020fef00(res, func_020fbc50(res, data_02148c30));
    for (k = 2; k >= 0; k--) {
        for (j = 0; j < 8; j++) {
            found = FALSE;
            if (type == 8) {
                found = TRUE;
            } else {
                for (m = 0; m < 8; m++) {
                    if (j == data_021325e0[type][k][m]) {
                        found = TRUE;
                    }
                }
            }
            if (found && data_02148bd0[k][j] != 0) {
                if (k == 2 && data_0213259c[j] != 0) {
                    if (func_0211174c(1) == 1) {
                        func_0208e568(name, 64, data_02148c48, data_02148bd0[k][j]);
                    } else {
                        func_0208e568(name, 64, data_02148c5c, data_02148bd0[k][j]);
                    }
                } else {
                    func_0208e568(name, 64, data_02148c70, data_02148bd0[k][j]);
                }
                mdls[k][j] = func_020fef00(res, func_020fbc50(res, name));
                if (data_021325c8[k][j] != 0) {
                    func_0208e568(name, 64, data_02148c80, data_02148bd0[k][j]);
                    anms[k][j] = func_020fbbcc(res, name);
                }
            } else {
                mdls[k][j] = 0;
            }
        }
    }
    mdl = func_020fef00(res, func_020fbc50(res, data_02148c90));
    func_020fea70(data_02156a54->list);
    data_02156a54->p48      = func_020ff5c4(res, 0x88, mdl);
    data_02156a54->p48->w34 = -409;
    func_020ff04c(data_02156a54->list, data_02156a54->p48);
    func_020ff49c(data_02156a54->p48, res, 1);
    n = data_02156a54->p48->p78;
    func_020fdf2c(n, func_020fbbcc(res, data_02148ca8));
    n->w8              = 0;
    n->b0              = 0;
    data_02156a54->p4c = func_020ff5c4(res, 0x88, base);
    func_020ff04c(data_02156a54->list, data_02156a54->p4c);
    for (k = 0; k < 3; k++) {
        for (j = 0; j < 8; j++) {
            for (m = 0; m < 5; m++) {
                if (m < data_02132598[k] && mdls[k][j] != 0) {
                    data_02156a54->cell[k][j][m]      = func_020ff5c4(res, 0x88, mdls[k][j]);
                    data_02156a54->cell[k][j][m]->w34 = -409;
                    func_020ff04c(data_02156a54->list, data_02156a54->cell[k][j][m]);
                    data_02156a54->cell[k][j][m]->b1 |= 1;
                    switch (k) {
                        case 0:
                        case 1:
                            func_020ff2f8(data_02156a54->cell[k][j][m], k + 15);
                            break;
                        case 2:
                            func_020ff2f8(data_02156a54->cell[k][j][m], k + j + 15);
                            break;
                    }
                    if (data_021325c8[k][j] != 0) {
                        func_020ff470(data_02156a54->cell[k][j][m], res, 1);
                        n2 = data_02156a54->cell[k][j][m]->p80;
                        func_020fdf2c(n2, anms[k][j]);
                        n2->w8 = 0;
                        n2->b0 = 0;
                        if (func_0211174c(1) == 1) {
                            n2->wc = 0;
                        } else {
                            n2->wc = 0x1000;
                        }
                    }
                } else {
                    data_02156a54->cell[k][j][m] = 0;
                }
            }
        }
    }
    if (type == 8) {
        func_0211b830(0);
        data_02156a54->w0 = 1;
    } else {
        func_0211b830(type);
        data_02156a54->w0 = 0;
    }
    data_02156a54->wc           = 0;
    data_02156a54->p48->p78->w8 = data_02156a54->wc;
    data_02156a54->w8           = 1;
    data_02156a54->w2c          = 0;
    data_02156a54->w30          = 0;
    data_02156a54->w34          = 0;
    data_02156a54->w38          = 0;
    data_02156a54->w3c          = 0;
    data_02156a54->h40          = 0;
    data_02156a54->b42          = 1;
    data_02156a54->w44          = 0;
}
