#ifndef BOOL_H
#define BOOL_H

#ifdef __cplusplus
extern "C" {
#endif

#define __BOOL_H_VERSION__ 1

const char* bool_to_string(bool value){
    return value ? "true" : "false";
}

#ifdef __cplusplus
}
#warning "This header is intended for C, not C++"
#endif // __cplusplus

#endif // BOOL_H