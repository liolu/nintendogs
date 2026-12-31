/* compiler: 1.2/base -pragma "opt_propagation off" */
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

typedef struct {
    const char *name[5];
} StateNames;

extern s32 data_ov007_02163c0c;
extern s32 data_ov007_02163dc4;
extern const StateNames data_ov007_02163c54;
extern char data_ov007_02163c68[];
extern char data_ov007_02163c70[];
extern char data_ov007_02163c8c[];
extern s32 func_020972d0(void);
extern s32 func_ov007_02161d80(void);
extern s32 func_020968ec(void);
extern void func_02098cbc(void);
extern s32 func_ov007_02161da4(void);
extern void func_ov007_02163420(void);
extern void func_ov007_0216329c(void);
extern s32 func_020d6b74(void);
extern void func_020d6b58(void);
extern s32 func_ov007_021610c8(s32 line);
extern void func_02088fac(s32 x, u8 y, const char *fmt, ...);
extern void func_ov007_02161dc8(void);

void func_ov007_02162e8c(void) {
    if (PadTrig(8) && PadTrig(4) && PadHeld(0x100)) {
        data_ov007_02163c0c = 0;
    }
    if (data_ov007_02163c0c != -1 && data_ov007_02163c0c != 0) {
        data_ov007_02163c0c--;
    } else if (data_ov007_02163c0c == 0 && func_020972d0() == 0) {
        data_ov007_02163c0c = -1;
        SetState(4);
    }
    switch (data_ov007_02163dcc) {
        case 0:
            if (func_ov007_02161d80() && func_020968ec()) {
                func_02098cbc();
                SetState(1);
            }
            break;
        case 1:
            if (func_ov007_02161da4()) {
                SetState(2);
            }
            break;
        case 2:
            func_ov007_02163420();
            break;
        case 3:
            func_ov007_0216329c();
            break;
        case 4:
            if (data_ov007_02163dd4 == 0) {
                if (func_020d6b74()) {
                    data_ov007_02163dd4 = 1;
                }
            } else if (data_ov007_02163dd4 == 1) {
                func_020d6b58();
            }
            break;
    }
    if (data_ov007_02163dc4) {
        s32 line = func_ov007_021610c8(3);
        StateNames names;
        s32 state;

        func_02088fac(0, line + 1, data_ov007_02163c68);
        state = data_ov007_02163dcc;
        names = data_ov007_02163c54;
        func_02088fac(0, line + 2, data_ov007_02163c70, data_ov007_02163c0c, state, names.name[state]);
        func_02088fac(0, line + 3, data_ov007_02163c8c, func_020972d0(), data_ov007_02163dd0, data_ov007_02163dd4);
    }
    if (PadTrig(0x200) && PadHeld(8)) {
        data_ov007_02163dc4 = !data_ov007_02163dc4;
    }
    func_ov007_02161dc8();
}
