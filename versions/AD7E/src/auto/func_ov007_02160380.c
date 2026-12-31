/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov007_02160520 from https://github.com/chasmlol/nintendogs-decomp, rewritten for this version */
#include "m2c.h"

extern s32 data_ov007_02160d2c;
extern s32 data_ov007_02160d30;
extern s32 data_ov007_02160d34;
extern u8 *data_ov007_02160d28;
extern void func_ov007_0215daf0(void);
extern void func_ov007_0215db6c(void);
extern void func_ov007_0215eeb0(s32 a);
extern void func_ov007_0215ee94(u8 *buf, s32 size);
extern void func_ov007_0215ed70(void);

static inline void SetState(s32 state) {
    data_ov007_02160d2c = state;
    switch (data_ov007_02160d2c) {
        case 0:
            func_ov007_0215daf0();
            break;
        case 1:
            func_ov007_0215db6c();
            break;
        case 4:
            data_ov007_02160d34 = 0;
            break;
        case 2:
            func_ov007_0215eeb0(0);
            func_ov007_0215ee94(data_ov007_02160d28, 0x74f8);
            data_ov007_02160d30 = 0;
            break;
        case 3:
            func_ov007_0215ed70();
            break;
    }
}

extern s32 func_ov007_0215ec18(void);
extern s32 func_ov007_0215d880(void);

/* The link is down (status 5) because of error 20. */
static inline s32 IsLinkError20(void) {
    if (func_ov007_0215ec18() == 5) {
        switch (func_ov007_0215d880()) {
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

extern Pad data_0214f700;

static inline u16 PadHeld(u16 mask) {
    return data_0214f700.held & mask;
}

static inline u16 PadTrig(u16 mask) {
    return data_0214f700.trig & mask;
}

extern s32 func_0208134c(void);
extern void func_02081360(s32 state);
extern s32 func_ov007_0215eb48(void);
extern s32 func_ov007_0215edec(void);
extern s32 func_020bc58c(void);
extern void func_020be95c(void);
extern void func_020ba914(void);
extern s32 func_ov007_0215ebf4(void);
extern s32 func_ov007_0215eb78(void);
extern u8 *func_020abc08(void);
extern s32 func_0205efac(const void *a, const void *b, u32 size);

static inline s32 IsAbortCombo(void) {
    s32 pressed = 0;

    if (PadHeld(0x200) && PadTrig(1) && PadTrig(2) && PadTrig(0x400) && PadTrig(0x800)) {
        pressed = 1;
    }
    return pressed;
}

void func_ov007_02160380(void) {
    s32 irq;
    s32 done;
    s32 error;

    irq   = func_0208134c();
    done  = func_ov007_0215eb48();
    error = IsLinkError20();
    func_02081360(irq);
    switch (data_ov007_02160d30) {
        case 0:
            if (func_ov007_0215edec()) {
                data_ov007_02160d30 = 2;
            }
            break;
        case 1:
            if (func_020bc58c()) {
                func_020be95c();
                data_ov007_02160d30 = 2;
            }
            break;
        case 2:
            if (IsAbortCombo()) {
                func_020ba914();
            } else if (func_ov007_0215ebf4()) {
                if (func_0205efac(data_ov007_02160d28 + 0x74f2, func_020abc08() + 4, 6) == 0) {
                    func_ov007_0215ed70();
                    data_ov007_02160d30 = 0;
                } else if (func_ov007_0215eb78()) {
                    data_ov007_02160d30 = 3;
                }
            }
            break;
        case 3:
            if (done) {
                data_ov007_02160d30 = 4;
            }
            break;
        case 4:
            SetState(3);
            break;
    }
    if (data_ov007_02160d30 == 4 || data_ov007_02160d30 == 1) {
        return;
    }
    if (error) {
        func_ov007_0215ed70();
        data_ov007_02160d30 = 0;
        return;
    }
    if (func_ov007_0215ec18() == 5) {
        switch (func_ov007_0215d880()) {
            case 1:
            case 11:
            case 12:
                func_ov007_0215ed70();
                data_ov007_02160d30 = 0;
                break;
        }
    }
}
