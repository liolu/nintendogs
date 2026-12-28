/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02001f7c(void);

void func_0208e030(void) {
    if (data_02156b8c == 0) {
        return;
    }
    if (data_02156b90 == 0) {
        return;
    }
    func_02001f7c();
    data_02156b90 = 0;
}
