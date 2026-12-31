/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov007_02160520 from https://github.com/chasmlol/nintendogs-decomp, rewritten for this version */
#include "m2c.h"

extern s32 data_ov007_02163dcc;
extern s32 data_ov007_02163dd0;
extern s32 data_ov007_02163dd4;
extern u8 *data_ov007_02163dc8;
extern void func_ov007_02160b90(void);
extern void func_ov007_02160c0c(void);
extern void func_ov007_02161f50(s32 a);
extern void func_ov007_02161f34(u8 *buf, s32 size);
extern void func_ov007_02161e10(void);

static inline void SetState(s32 state) {
    data_ov007_02163dcc = state;
    switch (data_ov007_02163dcc) {
        case 0:
            func_ov007_02160b90();
            break;
        case 1:
            func_ov007_02160c0c();
            break;
        case 4:
            data_ov007_02163dd4 = 0;
            break;
        case 2:
            func_ov007_02161f50(0);
            func_ov007_02161f34(data_ov007_02163dc8, 0x74f8);
            data_ov007_02163dd0 = 0;
            break;
        case 3:
            func_ov007_02161e10();
            break;
    }
}

extern s32 func_ov007_02161cb8(void);
extern s32 func_ov007_02160920(void);

/* The link is down (status 5) because of error 20. */
static inline s32 IsLinkError20(void) {
    if (func_ov007_02161cb8() == 5) {
        switch (func_ov007_02160920()) {
            case 20:
                return 1;
        }
    }
    return 0;
}

typedef struct {
    u16 held;
    u16 trig;
} Pad;

extern Pad data_0215ae48;

static inline u16 PadHeld(u16 mask) {
    return data_0215ae48.held & mask;
}

static inline u16 PadTrig(u16 mask) {
    return data_0215ae48.trig & mask;
}

extern s32 func_0207c414(void);
extern void func_0207c428(s32 state);
extern s32 func_ov007_02161be8(void);
extern s32 func_ov007_02161e8c(void);
extern s32 func_020968ec(void);
extern void func_02098cbc(void);
extern void func_02094d10(void);
extern s32 func_ov007_02161c94(void);
extern s32 func_ov007_02161c18(void);
extern u8 *func_020d7d6c(void);
extern s32 func_0205a00c(const void *a, const void *b, u32 size);

static inline s32 IsAbortCombo(void) {
    s32 pressed = 0;

    if (PadHeld(0x200) && PadTrig(1) && PadTrig(2) && PadTrig(0x400) && PadTrig(0x800)) {
        pressed = 1;
    }
    return pressed;
}

void func_ov007_02163420(void) {
    s32 irq;
    s32 done;
    s32 error;

    irq   = func_0207c414();
    done  = func_ov007_02161be8();
    error = IsLinkError20();
    func_0207c428(irq);
    switch (data_ov007_02163dd0) {
        case 0:
            if (func_ov007_02161e8c()) {
                data_ov007_02163dd0 = 2;
            }
            break;
        case 1:
            if (func_020968ec()) {
                func_02098cbc();
                data_ov007_02163dd0 = 2;
            }
            break;
        case 2:
            if (IsAbortCombo()) {
                func_02094d10();
            } else if (func_ov007_02161c94()) {
                if (func_0205a00c(data_ov007_02163dc8 + 0x74f2, func_020d7d6c() + 4, 6) == 0) {
                    func_ov007_02161e10();
                    data_ov007_02163dd0 = 0;
                } else if (func_ov007_02161c18()) {
                    data_ov007_02163dd0 = 3;
                }
            }
            break;
        case 3:
            if (done) {
                data_ov007_02163dd0 = 4;
            }
            break;
        case 4:
            SetState(3);
            break;
    }
    if (data_ov007_02163dd0 == 4 || data_ov007_02163dd0 == 1) {
        return;
    }
    if (error) {
        func_ov007_02161e10();
        data_ov007_02163dd0 = 0;
        return;
    }
    if (func_ov007_02161cb8() == 5) {
        switch (func_ov007_02160920()) {
            case 1:
            case 11:
            case 12:
                func_ov007_02161e10();
                data_ov007_02163dd0 = 0;
                break;
        }
    }
}
