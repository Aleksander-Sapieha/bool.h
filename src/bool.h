#ifndef BOOL_H
#define BOOL_H

#ifdef __cplusplus
extern "C" {
#endif

#define __BOOL_H89_VERSION__ 2

#define true 1
#define false 0

typedef _Bool bool;



const char* bool_to_string(bool value){
    return value ? "true" : "false";
}

#ifdef __cplusplus
}
#warning "This header is intended for C, not C++"
#endif // __cplusplus

#endif // BOOL_H