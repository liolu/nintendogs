/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f4c00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02146074[];
extern u32 data_02146014[3][8];
extern u8 data_0213305c[8];
extern u8 data_0214608c[];
extern u8 data_021460a0[];
extern u8 data_021460b4[];
extern u8 data_02133088[3][8];
extern u8 data_021460c4[];
extern u8 data_021460d4[];
extern u8 data_021460ec[];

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

extern Obj *data_0215bca4;
extern s8 data_021330a0[][3][8];
extern u8 data_02133058[3];

extern Obj *func_020038b8(void *heap, s32 size);
extern u32 func_02080e7c(void);
extern s32 func_0208b8e8(void *res, const u8 *name);
extern void *func_0208f1f4(void *res, s32 idx);
extern s32 func_020e9c34(s32 a);
extern void func_0205f050(u8 *dst, s32 n, const u8 *fmt, u32 v);
extern s32 func_0208b814(void *res, const u8 *name);
extern Node *func_0208f8b8(void *res, s32 a, void *b);
extern void func_0208f340(void *list, Node *n);
extern void func_0208f790(Node *n, void *res, s32 b);
extern void func_0208e220(Node *n, s32 b);
extern void func_0208ed64(void *list);
extern void func_0208f5ec(Node *n, u8 b);
extern void func_0208f764(Node *n, void *res, s32 b);
extern void func_020f3e58(s32 a);

void func_020f4c5c(void *res, s32 type) {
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
    data_0215bca4       = func_020038b8(res, 600);
    data_0215bca4->w254 = func_02080e7c();
    base                = func_0208f1f4(res, func_0208b8e8(res, data_02146074));
    for (k = 2; k >= 0; k--) {
        for (j = 0; j < 8; j++) {
            found = FALSE;
            if (type == 8) {
                found = TRUE;
            } else {
                for (m = 0; m < 8; m++) {
                    if (j == data_021330a0[type][k][m]) {
                        found = TRUE;
                    }
                }
            }
            if (found && data_02146014[k][j] != 0) {
                if (k == 2 && data_0213305c[j] != 0) {
                    if (func_020e9c34(1) == 1) {
                        func_0205f050(name, 64, data_0214608c, data_02146014[k][j]);
                    } else {
                        func_0205f050(name, 64, data_021460a0, data_02146014[k][j]);
                    }
                } else {
                    func_0205f050(name, 64, data_021460b4, data_02146014[k][j]);
                }
                mdls[k][j] = func_0208f1f4(res, func_0208b8e8(res, name));
                if (data_02133088[k][j] != 0) {
                    func_0205f050(name, 64, data_021460c4, data_02146014[k][j]);
                    anms[k][j] = func_0208b814(res, name);
                }
            } else {
                mdls[k][j] = 0;
            }
        }
    }
    mdl = func_0208f1f4(res, func_0208b8e8(res, data_021460d4));
    func_0208ed64(data_0215bca4->list);
    data_0215bca4->p48      = func_0208f8b8(res, 0x88, mdl);
    data_0215bca4->p48->w34 = -409;
    func_0208f340(data_0215bca4->list, data_0215bca4->p48);
    func_0208f790(data_0215bca4->p48, res, 1);
    n = data_0215bca4->p48->p78;
    func_0208e220(n, func_0208b814(res, data_021460ec));
    n->w8              = 0;
    n->b0              = 0;
    data_0215bca4->p4c = func_0208f8b8(res, 0x88, base);
    func_0208f340(data_0215bca4->list, data_0215bca4->p4c);
    for (k = 0; k < 3; k++) {
        for (j = 0; j < 8; j++) {
            for (m = 0; m < 5; m++) {
                if (m < data_02133058[k] && mdls[k][j] != 0) {
                    data_0215bca4->cell[k][j][m]      = func_0208f8b8(res, 0x88, mdls[k][j]);
                    data_0215bca4->cell[k][j][m]->w34 = -409;
                    func_0208f340(data_0215bca4->list, data_0215bca4->cell[k][j][m]);
                    data_0215bca4->cell[k][j][m]->b1 |= 1;
                    switch (k) {
                        case 0:
                        case 1:
                            func_0208f5ec(data_0215bca4->cell[k][j][m], k + 15);
                            break;
                        case 2:
                            func_0208f5ec(data_0215bca4->cell[k][j][m], k + j + 15);
                            break;
                    }
                    if (data_02133088[k][j] != 0) {
                        func_0208f764(data_0215bca4->cell[k][j][m], res, 1);
                        n2 = data_0215bca4->cell[k][j][m]->p80;
                        func_0208e220(n2, anms[k][j]);
                        n2->w8 = 0;
                        n2->b0 = 0;
                        if (func_020e9c34(1) == 1) {
                            n2->wc = 0;
                        } else {
                            n2->wc = 0x1000;
                        }
                    }
                } else {
                    data_0215bca4->cell[k][j][m] = 0;
                }
            }
        }
    }
    if (type == 8) {
        func_020f3e58(0);
        data_0215bca4->w0 = 1;
    } else {
        func_020f3e58(type);
        data_0215bca4->w0 = 0;
    }
    data_0215bca4->wc           = 0;
    data_0215bca4->p48->p78->w8 = data_0215bca4->wc;
    data_0215bca4->w8           = 1;
    data_0215bca4->w2c          = 0;
    data_0215bca4->w30          = 0;
    data_0215bca4->w34          = 0;
    data_0215bca4->w38          = 0;
    data_0215bca4->w3c          = 0;
    data_0215bca4->h40          = 0;
    data_0215bca4->b42          = 1;
    data_0215bca4->w44          = 0;
}
