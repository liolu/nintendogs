/* compiler: 1.2/base */
/* func_ov007_0215edb8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u32 f0;
    s32 f4;
} Unk_02160d9c_kor;
extern Unk_02160d9c_kor *data_ov007_02163cfc;
extern s32 func_ov007_02160934(void);
extern u32 func_ov007_021609b4(void);
extern s32 func_ov007_02160948(void);
s32 func_ov007_02161cb8(void) {
    if (func_ov007_02160934()) {
        return 5;
    }
    switch (func_ov007_021609b4()) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_ov007_02160948()) {
                return data_ov007_02163cfc->f4 == 0 ? 2 : 4;
            }
            return 3;
        case 4:
            return 3;
        default:
            return 5;
    }
}
