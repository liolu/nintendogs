/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f4c00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02145d90[];
extern u32 data_02145d30[3][8];
extern u8 data_02131884[8];
extern u8 data_02145da8[];
extern u8 data_02145dbc[];
extern u8 data_02145dd0[];
extern u8 data_021318b0[3][8];
extern u8 data_02145de0[];
extern u8 data_02145df0[];
extern u8 data_02145e08[];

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

extern Obj *data_02159f04;
extern s8 data_021318c8[][3][8];
extern u8 data_02131880[3];

extern Obj *func_020038a8(void *heap, s32 size);
extern u32 func_02080978(void);
extern s32 func_020c7020(void *res, const u8 *name);
extern void *func_020ca3a8(void *res, s32 idx);
extern s32 func_020f43c0(s32 a);
extern void func_0205ece8(u8 *dst, s32 n, const u8 *fmt, u32 v);
extern s32 func_020c6f9c(void *res, const u8 *name);
extern Node *func_020caa6c(void *res, s32 a, void *b);
extern void func_020ca4f4(void *list, Node *n);
extern void func_020ca944(Node *n, void *res, s32 b);
extern void func_020c93d4(Node *n, s32 b);
extern void func_020c9f18(void *list);
extern void func_020ca7a0(Node *n, u8 b);
extern void func_020ca918(Node *n, void *res, s32 b);
extern void func_020fe5b0(s32 a);

void func_020ff3b4(void *res, s32 type) {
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
    data_02159f04       = func_020038a8(res, 600);
    data_02159f04->w254 = func_02080978();
    base                = func_020ca3a8(res, func_020c7020(res, data_02145d90));
    for (k = 2; k >= 0; k--) {
        for (j = 0; j < 8; j++) {
            found = FALSE;
            if (type == 8) {
                found = TRUE;
            } else {
                for (m = 0; m < 8; m++) {
                    if (j == data_021318c8[type][k][m]) {
                        found = TRUE;
                    }
                }
            }
            if (found && data_02145d30[k][j] != 0) {
                if (k == 2 && data_02131884[j] != 0) {
                    if (func_020f43c0(1) == 1) {
                        func_0205ece8(name, 64, data_02145da8, data_02145d30[k][j]);
                    } else {
                        func_0205ece8(name, 64, data_02145dbc, data_02145d30[k][j]);
                    }
                } else {
                    func_0205ece8(name, 64, data_02145dd0, data_02145d30[k][j]);
                }
                mdls[k][j] = func_020ca3a8(res, func_020c7020(res, name));
                if (data_021318b0[k][j] != 0) {
                    func_0205ece8(name, 64, data_02145de0, data_02145d30[k][j]);
                    anms[k][j] = func_020c6f9c(res, name);
                }
            } else {
                mdls[k][j] = 0;
            }
        }
    }
    mdl = func_020ca3a8(res, func_020c7020(res, data_02145df0));
    func_020c9f18(data_02159f04->list);
    data_02159f04->p48      = func_020caa6c(res, 0x88, mdl);
    data_02159f04->p48->w34 = -409;
    func_020ca4f4(data_02159f04->list, data_02159f04->p48);
    func_020ca944(data_02159f04->p48, res, 1);
    n = data_02159f04->p48->p78;
    func_020c93d4(n, func_020c6f9c(res, data_02145e08));
    n->w8              = 0;
    n->b0              = 0;
    data_02159f04->p4c = func_020caa6c(res, 0x88, base);
    func_020ca4f4(data_02159f04->list, data_02159f04->p4c);
    for (k = 0; k < 3; k++) {
        for (j = 0; j < 8; j++) {
            for (m = 0; m < 5; m++) {
                if (m < data_02131880[k] && mdls[k][j] != 0) {
                    data_02159f04->cell[k][j][m]      = func_020caa6c(res, 0x88, mdls[k][j]);
                    data_02159f04->cell[k][j][m]->w34 = -409;
                    func_020ca4f4(data_02159f04->list, data_02159f04->cell[k][j][m]);
                    data_02159f04->cell[k][j][m]->b1 |= 1;
                    switch (k) {
                        case 0:
                        case 1:
                            func_020ca7a0(data_02159f04->cell[k][j][m], k + 15);
                            break;
                        case 2:
                            func_020ca7a0(data_02159f04->cell[k][j][m], k + j + 15);
                            break;
                    }
                    if (data_021318b0[k][j] != 0) {
                        func_020ca918(data_02159f04->cell[k][j][m], res, 1);
                        n2 = data_02159f04->cell[k][j][m]->p80;
                        func_020c93d4(n2, anms[k][j]);
                        n2->w8 = 0;
                        n2->b0 = 0;
                        if (func_020f43c0(1) == 1) {
                            n2->wc = 0;
                        } else {
                            n2->wc = 0x1000;
                        }
                    }
                } else {
                    data_02159f04->cell[k][j][m] = 0;
                }
            }
        }
    }
    if (type == 8) {
        func_020fe5b0(0);
        data_02159f04->w0 = 1;
    } else {
        func_020fe5b0(type);
        data_02159f04->w0 = 0;
    }
    data_02159f04->wc           = 0;
    data_02159f04->p48->p78->w8 = data_02159f04->wc;
    data_02159f04->w8           = 1;
    data_02159f04->w2c          = 0;
    data_02159f04->w30          = 0;
    data_02159f04->w34          = 0;
    data_02159f04->w38          = 0;
    data_02159f04->w3c          = 0;
    data_02159f04->h40          = 0;
    data_02159f04->b42          = 1;
    data_02159f04->w44          = 0;
}
