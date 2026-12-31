/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0209e1e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x2];
    s16 unk_02;
    s32 unk_04;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_8[0x4];
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12[3];
    u16 unk_18;
    u16 unk_1a;
    s32 unk_1c;
    u8 pad_20[0xc];
    s32 unk_2c;
    u8 pad_30[0x2];
    s16 unk_32;
    s16 unk_34;
    s16 unk_36;
    u16 unk_38;
    u8 pad_3a[0x2];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
    s32 unk_50;
    u8 *unk_54;
} Obj;

void func_020a1cf8(void *p, s32 a);
void func_020a1db8(void *p, s32 a, s32 b);
void func_020a1bf8(void *p, s32 a, s16 *b);
void func_020a1f94(void *p, s32 a);
void func_02010238(void);
void func_0200d3e0(void);
void func_02010d94(void *p, void *q);
void func_0206a0fc(void);
void func_020a1e88(void *p, s32 a, s32 b);
s32 func_0200b99c(s32 a, s32 b, s32 c);

extern s16 data_0214a394;
extern Obj data_0214a3e4;
extern u8 *data_02132970[];
extern u8 data_0214a3ec[];

static inline BOOL IsBusy(void) {
    if (data_0214a3e4.unk_04 != 0 || data_0214a3e4.unk_2c != 0) {
        return 1;
    }
    return 0;
}

static inline void Fade(s16 v, s32 t) {
    Obj *p = &data_0214a3e4;

    p->unk_0e = v;
    if (p->unk_00 != 0) {
        if (p->unk_1c != 0) {
            t         = p->unk_1a - p->unk_18;
            p->unk_18 = 0;
            p->unk_1c = 0;
        }
        func_020a1e88(p, p->unk_0c * v / 100, t);
    }
}

static inline void Restart(void) {
    data_0214a3e4.unk_36 = 1;
    if (func_0200b99c(data_0214a394, 0, data_0214a3e4.unk_0c) != 0 && IsBusy()) {
        Fade(40, 0);
    }
}

void func_0200b528(void) {
    s16 local_20[4];
    Obj *r8 = &data_0214a3e4;
    u8 *r7  = data_0214a3ec;
    u8 *r6;
    s32 iVar4;
    u8 *tbl;
    s32 iVar3;
    s32 prod;

    r6 = 0;
    if (data_0214a394 != -1) {
        r6 = data_02132970[data_0214a394];
    }
    if (r6 != 0 && r6[1] == '0') {
        if (r8->unk_00 != 0) {
            if (r8->unk_40 != 0) {
                local_20[0] = -1;
                iVar4       = r8->unk_32 + 256;
                tbl         = data_0214a3e4.unk_54;
                func_020a1cf8(r8, iVar4);
                func_020a1db8(r8, 0xffff, *(s16 *) (tbl + (r8->unk_32 + 100) * 2));
                if (r8->unk_4c == 0) {
                    func_020a1db8(r7, 0xffff, r8->unk_32 << 1);
                }
                func_020a1bf8(r8, 3, local_20);
                iVar3 = local_20[0];
                if (iVar3 > 0 && iVar3 != r8->unk_34) {
                    prod       = iVar3 * ((Unk2 *) r6)->unk_04;
                    r8->unk_3c = (prod << 8) / 127;
                    r8->unk_34 = iVar3;
                    if (((Unk2 *) r6)->unk_02 == 0x16 && local_20[0] == 0x3b) {
                        func_02010238();
                    }
                } else {
                    r8->unk_3c += (iVar4 << 8) / 256;
                }
                {
                    Obj *p0 = &data_0214a3e4;
                    if (data_0214a394 == 90) {
                        func_0200d3e0();
                    } else {
                        func_02010d94(p0, p0->unk_12);
                    }
                }
            }
            if (data_0214a394 == 100) {
                func_0206a0fc();
            }
        } else {
            if (r8->unk_38 == 0 && r8->unk_40 != 0) {
                func_020a1f94(r7, 60);
                r8->unk_3c = -1;
                r8->unk_4c = 0;
            }
        }
    }
    if (r8->unk_44 != 0) {
        if (r8->unk_48 == 0) {
            func_020a1f94(r7, 0);
            r8->unk_44 = 0;
        }
        if (*(s32 *) r7 != 0) {
            func_020a1db8(r7, 0xffff, r8->unk_32 << 1);
        }
        r8->unk_48 = 0;
    } else {
        if (r8->unk_00 == 0 && r8->unk_40 != 0) {
            r8->unk_38 += 1;
            if (r8->unk_38 > 30) {
                Restart();
                r8->unk_38 = 0;
            }
        }
    }
    if (r8->unk_4c == 0) {
        return;
    }
    if (!(*(s32 *) r7 != 0 && r8->unk_50 != 0)) {
        func_020a1f94(r7, 0);
        r8->unk_4c = 0;
    }
    r8->unk_50 = 0;
}
