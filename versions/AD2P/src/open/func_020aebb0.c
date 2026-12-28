#include "m2c.h"

#include "globals.h"

extern s16 data_021592a4;

typedef struct {
    u8 unk_00[0x2e];
    u16 unk_2e;
    u16 unk_30;
    u8 unk_32[0xce];
    u16 unk_100;
} Unk1;

typedef struct {
    u8 unk_00[0x486c];
    s32 unk_486c;
    u8 unk_4870[0x44];
    s16 unk_48b4;
    s16 unk_48b6;
} Obj;
void func_020ad930(void *, s32);
void func_020ad864(void *, s32);
void func_02109280(void);
void func_02094464(s32, s32);
void func_020aecf0(void *, s32);
void func_02093a34(s32);
void func_020aebb0(Unk1 *arg0) {
    Obj *base = (Obj *) (data_0215bca8);
    s16 state = base->unk_486c;
    s16 r6    = base->unk_48b4;
    s16 r5    = base->unk_48b6;

    switch (state) {
        case 0:
            return;
        case 1:
            switch (data_021592a4) {
                case 6:
                    func_020ad930(arg0, 6);
                    func_020ad864(arg0, 1);
                    func_02109280();
                    break;
                case 2:
                    func_020ad930(arg0, 2);
                    func_020ad864(arg0, 0);
                    func_02109280();
                    break;
            }
            break;
        case 2:
            func_02094464(r6, r5);
            switch (r6) {
                case 0:
                    func_020aecf0(arg0, r5);
                    break;
                case 2:
                    switch (r5) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                            func_02093a34(r5);
                            arg0->unk_2e  = 2;
                            arg0->unk_30  = 0;
                            arg0->unk_100 = 7;
                            break;
                    }
                    break;
            }
            break;
    }
}
