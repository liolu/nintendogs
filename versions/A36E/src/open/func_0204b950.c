#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x464];
    s32 unk_464;
} Obj;
void *func_02036178(void);
void func_0203e4ac(s32, s32, s32);
void func_0204d4c0(s32, void *);
void func_0204ba54(s32, void *, s32);
void func_0204b950(s32 arg0) {
    s16 *temp_r0;
    s32 temp_r1;
    s32 var;

    temp_r0 = (s16 *) func_02036178();
    if (temp_r0 != 0) {
        var = ((temp_r0[0x75] == 0x279) && (((Obj *) temp_r0)->unk_464 != 0));
        if (var != 0) {
            temp_r1        = (*data_0214b904 * 0x10DCD) + 1;
            *data_0214b904 = temp_r1;
            switch ((u16) (((u32) (u16) temp_r1 * 0x78) >> 0x10)) {
                case 0:
                    func_0203e4ac(arg0, 0, 0);
                    break;
                case 1:
                    func_0203e4ac(arg0, 0, 0x1A8);
                    break;
                case 2:
                    func_0203e4ac(arg0, 0, 0x1A9);
                    break;
            }
        }
    }
    func_0204d4c0(arg0, temp_r0);
    func_0204ba54(arg0, temp_r0, 1);
}
