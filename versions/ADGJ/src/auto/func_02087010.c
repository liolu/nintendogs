/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020a06d4(void);
void func_0208484c(void);

void func_02087010(void) {
    if (data_0214d160 == 0) {
        return;
    }
    func_020a06d4();
    func_0208484c();
    data_0214d160 = 0;
}
