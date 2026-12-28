/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc0];
    s32 unk_c0;
} Obj;

void func_02099d50(void);
void func_02099d78(void);
void func_02099da0(void);
void func_02099db4(void);
void func_02099dc8(void);
void func_02099ddc(void);
void func_02099df0(void);
void func_02099e04(void);
void func_02099e18(void);
void func_02099e2c(void);
void func_02099e50(void);
void func_02099e74(void);
void func_02099e88(void);

void func_0200420c(void) {
    ((Obj *) data_021495d8)->unk_c0 = 0;
    func_02099e88();
    func_02099e74();
    func_02099e50();
    func_02099e2c();
    func_02099e18();
    func_02099e04();
    func_02099df0();
    func_02099db4();
    func_02099da0();
    func_02099d78();
    func_02099d50();
    func_02099ddc();
    func_02099dc8();
    data_021495d8 = NULL;
}
