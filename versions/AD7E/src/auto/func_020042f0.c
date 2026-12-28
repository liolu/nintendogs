/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc0];
    s32 unk_c0;
} Obj;

void func_020690fc(void);
void func_02069124(void);
void func_0206914c(void);
void func_02069160(void);
void func_02069174(void);
void func_02069188(void);
void func_0206919c(void);
void func_020691b0(void);
void func_020691c4(void);
void func_020691d8(void);
void func_020691fc(void);
void func_02069220(void);
void func_02069234(void);

void func_020042f0(void) {
    ((Obj *) data_0214ee9c)->unk_c0 = 0;
    func_02069234();
    func_02069220();
    func_020691fc();
    func_020691d8();
    func_020691c4();
    func_020691b0();
    func_0206919c();
    func_02069160();
    func_0206914c();
    func_02069124();
    func_020690fc();
    func_02069188();
    func_02069174();
    data_0214ee9c = NULL;
}
