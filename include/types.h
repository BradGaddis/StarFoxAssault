#ifndef TYPES_H
#define TYPES_H

#ifdef __MWERKS__
#define DECL_SECT(name) __declspec(section name)
#define ASM             asm
#else
#define DECL_SECT(name)
#define ASM
#endif

#endif
