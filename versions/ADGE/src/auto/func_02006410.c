/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u16 unk_02;
    s16 unk_04;
    s16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u16 unk_0e;
    u16 unk_10;
    u8 unk_12[0xe];
    s32 unk_20;
} Obj;

void func_020061f4(void);

void func_02006410(s32 arg0, Obj *arg1) {
    u16 temp_r1;

    if (arg1->unk_20 != 0) {
        func_020061f4();
    }
    arg1->unk_00 = (s16) (arg0 & (arg0 ^ arg1->unk_02));
    arg1->unk_04 = (s16) ((arg0 ^ 0xFFFF) & (arg0 ^ arg1->unk_02));
    arg1->unk_02 = (u16) arg0;
    arg1->unk_06 = 0;
    temp_r1                   = arg1->unk_08;
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (!(arg0 & arg1->unk_0c)) {
                return;
            }
            arg1->unk_08   = 1U;
            arg1->unk_0a = 0U;
            arg1->unk_06   = (s16) (arg0 & arg1->unk_0c);
            return;
        case 1:
            if (arg0 & arg1->unk_0c) {
                arg1->unk_0a = (u16) (arg1->unk_0a + 1);
                if ((u32) arg1->unk_0a < (u32) arg1->unk_0e) {
                    return;
                }
                arg1->unk_08   = 2U;
                arg1->unk_0a = 0U;
                arg1->unk_06   = (s16) (arg0 & arg1->unk_0c);
                return;
            }
            arg1->unk_08 = 0U;
            return;
        case 2:
            if (arg0 & arg1->unk_0c) {
                arg1->unk_0a = (u16) (arg1->unk_0a + 1);
                if ((u32) arg1->unk_0a >= (u32) arg1->unk_10) {
                    arg1->unk_0a = 0U;
                    arg1->unk_06   = (s16) (arg0 & arg1->unk_0c);
                }
                return;
            }
            arg1->unk_08 = 0U;
            return;
    }
}
