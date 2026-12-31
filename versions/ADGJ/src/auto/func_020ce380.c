/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e60c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef void (*Callback)(void);

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Pair;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Triple;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u32 flags;
    s16 unk_24;
    s16 state;
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    s16 unk_2e;
    s16 unk_30;
    s32 unk_34;
    s16 unk_38;
    s16 unk_3a;
    s32 unk_3c;
    s16 unk_40;
    s16 unk_42;
    s16 unk_44;
    s16 unk_46;
    Callback unk_48;
    Callback unk_4c;
    s32 unk_50;
    s16 unk_54;
    s16 unk_56;
    s16 unk_58;
    s16 unk_5a;
    s16 unk_5c;
    s16 unk_5e;
    s32 unk_60;
    s16 unk_64;
    s16 unk_66;
    s16 unk_68;
    s16 unk_6a;
    s16 unk_6c;
    s32 unk_70;
    s16 unk_74;
    s16 unk_76;
    s16 unk_78;
    s16 unk_7a;
    s16 unk_7c;
    s16 unk_7e;
    s16 unk_80;
    u8 unk_82[4];
    Pair unk_86[3];
    s32 unk_94;
    s32 unk_98;
    s32 unk_9c;
    s32 unk_a0;
    s32 unk_a4;
    s32 unk_a8;
    s32 unk_ac;
    s32 unk_b0;
    s16 unk_b4;
    s16 unk_b6;
    s16 unk_b8;
    s32 unk_bc;
    u8 unk_c0[4];
    s16 unk_c4;
    s16 unk_c6[4];
    Triple unk_d0[4];
    s16 unk_100;
    s16 unk_102;
    s16 unk_104;
    s16 unk_106;
    s16 unk_108;
    s16 unk_10a;
    s16 unk_10c;
    s16 unk_10e;
    s16 unk_110;
    s16 unk_112;
    s16 unk_114;
    s16 unk_116;
    s16 unk_118;
    s16 unk_11a;
    s16 unk_11c;
    s16 unk_11e;
    s16 unk_120;
    s16 unk_122;
    s16 unk_124;
    s16 unk_126;
    u16 unk_128;
    s16 unk_12a;
    s32 unk_12c;
    s32 unk_130;
    s32 unk_134;
    s16 unk_138;
    s32 unk_13c;
    s32 unk_140;
} Work;

typedef struct {
    u16 kind;
    u8 unk_02[0xa];
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    s16 unk_1a;
    s16 unk_1c;
} Request;

typedef struct {
    u8 unk_00[4];
    s32 unk_04;
    s16 unk_08;
} Session;

typedef struct {
    s16 unk_00;
    u8 unk_02[0x36];
    Session *unk_38;
} Game;

typedef struct {
    u8 unk_00[0x72];
    u8 unk_72;
    u8 unk_73[0x5];
    u16 unk_78;
} Info;

typedef struct {
    u8 unk_00[4];
    s16 unk_04;
} Entry;

extern Request *data_021554b0;
extern Game *data_021554a8;
extern s32 data_021554cc;
extern s16 *data_021554dc;
extern Work *data_021554c8;
extern s32 data_0213dfac;

extern Work *func_02003844(void *a, s32 b);
extern void func_020ff088(Work *p, s32 a);
extern void func_020ff008(Work *p, Callback a);
extern s32 func_0206baec(void);
extern void func_02006638(u8 *p);
extern Info *func_02104b08(s32 a);
extern s32 func_02102da0(void);
extern void func_020d24cc(Work *p);
extern void func_ov005_0215f3ec(s32 a);
extern s32 func_020ca850(void);
extern void func_020ea3b8(void);
extern Entry *func_020efac8(s32 a, s32 b);
extern void func_020e9120(s32 a, s32 b);
extern void func_020e9264(void);
extern void func_020e91f4(void);
extern void func_020ea240(void);
extern void func_020e91c0(void);
extern void func_020e9228(void);
extern s32 func_02103388(void);
extern s32 func_020da0ec(void);
extern void func_0204be64(s32 a);
extern void func_020cd998(Work *p);
extern void func_021071f8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0200668c(s32 a, Callback b);
extern void func_020cf088(void);
extern void func_020d02a0(void);
extern void func_020cfe98(void);
extern void func_020cfd94(void);
extern void func_020cfd8c(void);
extern void func_020cfd78(void);
extern void func_020cfd2c(void);
extern void func_020d0264(void);
extern void func_020d11b4(void);

static inline void SetMessage(Work *p, s32 group, s32 variant, s32 id) {
    p->unk_128 = group;
    p->unk_12a = variant;
    p->unk_12c = id;
}

static inline void SetMotion(Work *p, s32 id) {
    p->unk_7c = id;
    if (p->unk_7c != -1) {
        if (p->unk_76 == 0) {
            p->unk_76 = 1;
        } else {
            func_020cd998(p);
        }
    }
}

static inline void SwapScreensOn(void) {
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
}

static inline void SwapScreensOff(void) {
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000;
}

static inline s32 GetSessionValue(void) {
    Session *s = data_021554a8->unk_38;
    return s != NULL ? s->unk_04 : 0;
}

static inline BOOL HasSession(void) {
    Session *s = data_021554a8->unk_38;
    return s != NULL ? s->unk_08 != -1 : FALSE;
}

Work *func_020ce380(void *heap) {
    Work *self;
    s16 i;
    s16 j;
    u32 level;

    self = func_02003844(heap, sizeof(Work));
    func_020ff088(self, 0xff);
    func_020ff008(self, func_020cf088);
    self->unk_1c = func_0206baec();
    self->flags  = 0;
    self->unk_24 = 0;
    self->state  = 2;
    self->unk_28 = 0;
    self->unk_2a = 0;
    self->unk_2c = 0;
    self->unk_2e = 0;
    self->unk_30 = 0;
    self->unk_34 = -1;
    self->unk_3a = 0;
    self->unk_38 = 0;
    self->unk_3c = -1;
    self->unk_42 = 0;
    self->unk_40 = 0;
    self->unk_44 = 0;
    self->unk_46 = 0;
    self->unk_48 = func_020d02a0;
    self->unk_4c = func_020cfe98;
    self->unk_50 = 0;
    self->unk_54 = 0;
    self->unk_56 = 0;
    self->unk_58 = -2;
    self->unk_5a = 0;
    self->unk_5c = 0;
    self->unk_5e = 0;
    self->unk_60 = 0;
    self->unk_64 = 0;
    self->unk_66 = 0;
    self->unk_68 = -1;
    self->unk_6a = 0;
    self->unk_70 = 1;
    self->unk_6c = -1;
    self->unk_74 = 0;
    self->unk_76 = 0;
    self->unk_78 = 0;
    self->unk_7a = 0;
    self->unk_7c = -1;
    self->unk_7e = -1;
    self->unk_80 = 0;
    func_02006638(self->unk_82);
    self->unk_b4 = 0;
    self->unk_b6 = -1;
    self->unk_b8 = 0;
    self->unk_bc = 0;
    for (i = 0; i < 3; i++) {
        self->unk_86[i].unk_00 = 0;
        self->unk_86[i].unk_02 = 0;
    }
    self->unk_94 = 0;
    self->unk_98 = 0;
    self->unk_c4 = 0;
    self->unk_9c = 0;
    self->unk_a0 = 0;
    self->unk_a4 = 0;
    self->unk_a8 = 0;
    self->unk_ac = 0;
    self->unk_b0 = 0;
    for (j = 0; j < 3; j++) {
        self->unk_c6[j]        = -1;
        self->unk_d0[j].unk_00 = 0;
        self->unk_d0[j].unk_04 = 0;
        self->unk_d0[j].unk_08 = 0;
    }
    self->unk_c6[3]        = -1;
    self->unk_d0[3].unk_00 = 0;
    self->unk_d0[3].unk_04 = 0;
    self->unk_d0[3].unk_08 = 0;
    self->unk_100          = 0;
    self->unk_102          = 0;
    self->unk_104          = -1;
    self->unk_106          = -1;
    self->unk_108          = 0;
    self->unk_10a          = 3;
    self->unk_10c          = 0;
    self->unk_10e          = -1;
    self->unk_110          = -1;
    self->unk_112          = -1;
    self->unk_114          = -1;
    self->unk_116          = 0;
    self->unk_118          = -1;
    self->unk_11a          = 0;
    self->unk_11c          = -1;
    self->unk_11e          = -1;
    level                  = func_02104b08(0)->unk_72;
    if (func_02102da0() < 1 && level >= 3 && level <= 4) {
        self->unk_120 = 0x708;
        self->unk_122 = 0x2a30;
    } else {
        self->unk_120 = -1;
        self->unk_122 = -1;
    }
    self->unk_124 = 0;
    self->unk_128 = 0xffff;
    self->unk_12a = 0;
    self->unk_12c = -1;
    self->unk_130 = -1;
    self->unk_134 = -1;
    self->unk_138 = 0;
    self->unk_13c = 0;
    self->unk_140 = 0;

    switch (data_021554b0->kind) {
        case 0:
            self->flags  = self->flags | 1;
            self->flags  = self->flags | 8;
            self->flags  = self->flags | 2;
            self->unk_4c = func_020cfd94;
            if (data_0213dfac != 0) {
                self->state = 1;
                func_020ea3b8();
            } else {
                switch (data_021554b0->unk_0c) {
                    case 12: {
                        Entry *e    = func_020efac8(0, data_021554b0->unk_18);
                        self->state = 5;
                        func_020e9120(e->unk_04, data_021554b0->unk_18);
                        break;
                    }
                    case 4:
                    case 5:
                        if (func_020ca850() >= 0) {
                            self->state = 2;
                            func_020e9264();
                        } else {
                            Entry *e    = func_020efac8(0, data_021554b0->unk_18);
                            self->state = 5;
                            func_020e9120(e->unk_04, data_021554b0->unk_18);
                        }
                        break;
                    case 8:
                    case 9:
                        self->state = 7;
                        SwapScreensOn();
                        func_020e91f4();
                        func_020ea240();
                        break;
                    case 10:
                    case 11:
                        if (data_021554b0->unk_12 != 0) {
                            self->state = 2;
                            func_020e9264();
                        } else {
                            self->state = 7;
                            SwapScreensOn();
                            func_020e91f4();
                            func_020ea240();
                        }
                        break;
                    case 7:
                        if (func_02103388() != 0) {
                            self->state = 2;
                            func_020e9264();
                        } else {
                            self->state = 7;
                            SwapScreensOn();
                            func_020e91f4();
                            func_020ea240();
                        }
                        break;
                    case 0:
                    case 1:
                    case 2:
                        if (func_020ca850() >= 0) {
                            self->state = 2;
                            func_020e9264();
                        } else {
                            self->state = 8;
                            SwapScreensOn();
                            func_020e91c0();
                            func_020ea240();
                        }
                        break;
                    case 3:
                    case 6:
                        if (func_020ca850() >= 0) {
                            self->state = 2;
                            func_020e9264();
                        } else {
                            self->state = 4;
                            SwapScreensOn();
                            func_020e9228();
                            func_020ea240();
                        }
                        break;
                    default:
                        self->state = 2;
                        func_020e9264();
                        break;
                }
            }
            switch (data_021554b0->unk_0c) {
                case 3:
                    if (func_020ca850() >= 0) {
                        SetMessage(self, 2, 0, 0xd51);
                    }
                    break;
                case 0:
                case 1:
                case 2:
                    if (func_020ca850() >= 0) {
                        SetMessage(self, 2, 0, 0xc82);
                    }
                    break;
                case 4:
                case 5:
                    if (func_020ca850() >= 0) {
                        if (data_021554b0->unk_14 >= 9001) {
                            SetMessage(self, 2, 0, 0xdb6);
                        } else if (data_021554b0->unk_14 >= 6001) {
                            SetMessage(self, 2, 0, 0xdb7);
                        } else if (data_021554b0->unk_14 >= 3001) {
                            SetMessage(self, 2, 0, 0xdb8);
                        } else if (data_021554b0->unk_14 >= 1) {
                            SetMessage(self, 2, 0, 0xdb9);
                        }
                    }
                    break;
                case 6:
                    if (func_020ca850() >= 0 && data_021554b0->unk_16 == 1) {
                        SetMessage(self, 2, 0, 0xd21);
                    }
                    break;
                case -1:
                    if (data_021554cc != 0) {
                        SetMessage(self, 2, 0, 0xc84);
                        data_021554cc = 0;
                    }
                    break;
            }
            break;
        case 11:
            self->flags   = self->flags | 1;
            self->flags   = self->flags | 8;
            self->flags   = self->flags | 2;
            self->unk_4c  = func_020cfd94;
            self->state   = 2;
            self->unk_130 = -2;
            if (func_020da0ec() == 0) {
                SetMessage(self, 2, 0, 0xcf8);
            } else {
                func_0204be64((s8) data_021554b0->unk_1c);
            }
            if (GetSessionValue() != 0) {
                self->unk_138 = 1;
            }
            break;
        case 10:
            self->flags   = self->flags | 1;
            self->flags   = self->flags | 8;
            self->flags   = self->flags | 2;
            self->unk_4c  = func_020cfd94;
            self->unk_134 = -2;
            self->state   = 2;
            SetMessage(self, 2, 0, 0xd4f);
            break;
        case 18:
            self->flags  = self->flags | 1;
            self->flags  = self->flags | 8;
            self->flags  = self->flags | 2;
            self->unk_4c = func_020cfd94;
            self->state  = 2;
            SetMessage(self, 2, 0, 0xc8a);
            break;
        case 17:
            self->flags  = self->flags | 1;
            self->flags  = self->flags | 8;
            self->flags  = self->flags | 2;
            self->unk_4c = func_020cfd8c;
            self->state  = 18;
            switch (data_021554b0->unk_1a) {
                case 2:
                    self->unk_118 = 3;
                    self->unk_11c = data_021554b0->unk_0e;
                    if (func_02104b08(self->unk_11c)->unk_78 != 0) {
                        SetMessage(self, 2, 0, 0xc45);
                    } else {
                        SetMessage(self, 2, 0, 0xc30);
                    }
                    break;
                case 3:
                    self->unk_118 = 16;
                    self->unk_11c = data_021554b0->unk_0e;
                    SetMessage(self, 2, 0, 0xc4e);
                    break;
            }
            break;
        case 12:
            self->unk_4c = func_020cfd8c;
            self->state  = 44;
            SwapScreensOff();
            break;
        case 15:
            self->flags = self->flags | 1;
            self->state = 2;
            break;
        case 2:
            self->unk_24 = 0;
            self->state  = 33;
            break;
        case 1:
            self->flags  = self->flags | 0x10;
            self->unk_24 = 2;
            func_020d24cc(self);
            self->unk_48 = func_020d0264;
            self->unk_4c = func_020cfd78;
            break;
        case 3:
            self->unk_24 = 0;
            self->unk_48 = func_020d0264;
            SwapScreensOff();
            if (data_021554a8->unk_00 != 0) {
                self->state = 27;
            } else {
                self->state   = 28;
                self->unk_134 = -2;
                func_ov005_0215f3ec(1);
                SetMessage(self, 6, 1, 0x1edc);
            }
            break;
        case 4:
            self->flags  = self->flags | 2;
            self->unk_24 = 0;
            self->state  = 30;
            self->unk_48 = func_020d0264;
            self->unk_4c = func_020cfd2c;
            SwapScreensOff();
            break;
        case 0xc000:
            self->state = 45;
            break;
        case 0xc002:
            self->state = 45;
            break;
        case 0x8003:
            self->unk_24 = 2;
            self->state  = 45;
            SwapScreensOff();
            break;
        case 7:
            self->unk_24 = 0;
            self->state  = 34;
            if (HasSession()) {
                SetMotion(self, 113);
            }
            break;
        case 6:
            self->unk_24 = 0;
            self->state  = 35;
            break;
        case 8:
            self->flags  = self->flags | 1;
            self->unk_24 = 0;
            self->state  = 38;
            SetMotion(self, 110);
            SwapScreensOff();
            break;
        case 16:
            self->flags  = self->flags | 1;
            self->unk_24 = 2;
            self->state  = 39;
            SetMotion(self, data_021554b0->unk_10);
            SwapScreensOff();
            break;
        case 9:
            self->flags  = self->flags | 8;
            self->unk_4c = func_020cfd8c;
            self->unk_24 = 0;
            if (*data_021554dc != 0) {
                self->state = 40;
                func_021071f8(7, 0x1f41, 0, 0, 1);
            } else {
                self->state = 42;
                SwapScreensOff();
            }
            break;
        case 13:
            self->unk_24 = 0;
            self->state  = 45;
            break;
        case 14:
            self->unk_24 = 0;
            self->state  = 45;
            break;
    }
    data_021554c8 = self;
    func_0200668c(9, func_020d11b4);
    return self;
}
