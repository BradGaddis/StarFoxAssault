#include "types.h"

extern "C" {

extern int __register_fragment(void* info, void* r2);
extern void __unregister_fragment(int id);
extern unsigned char _eti_init_info[];
extern void* GetR2__Fv_801F02AC(void);
extern void __destroy_global_chain(void);

static int fragmentID = -2;

void __fini_cpp_exceptions(void) {
    if (fragmentID != -2) {
        __unregister_fragment(fragmentID);
        fragmentID = -2;
    }
}

void __init_cpp_exceptions(void) {
    if (fragmentID == -2) {
        fragmentID = __register_fragment(_eti_init_info, GetR2__Fv_801F02AC());
    }
}

DECL_SECT(".ctors") void (*__init_cpp_exceptions_reference)(void) = __init_cpp_exceptions;
DECL_SECT(".dtors") void (*__destroy_global_chain_reference)(void) = __destroy_global_chain;
DECL_SECT(".dtors") void (*__fini_cpp_exceptions_reference)(void) = __fini_cpp_exceptions;

}
