/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* PMi_CallCallbackAndUnlock from https://github.com/RonyxDumb/mkds src/arm9/0214f630_func_0214f630.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
typedef void (*PMCallback)(u32 result, void *arg);
typedef struct {
    BOOL lock;
    PMCallback callback;
    void *callbackArg;
    void *work;
} PMiWork;
extern PMiWork data_02151e34;
void func_02002e00(u32 result) {
    PMCallback callback;
    void *arg;

    callback = data_02151e34.callback;
    arg      = data_02151e34.callbackArg;

    if (data_02151e34.lock) {
        data_02151e34.lock = 0;
    }

    if (callback) {
        data_02151e34.callback = 0;
        (callback)(result, arg);
    }
}
