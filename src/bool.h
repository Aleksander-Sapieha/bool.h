#ifndef BOOL_H
#define BOOL_H

#ifndef __cplusplus

#define __BOOL_H_VERSION__ 1

const char* bool_to_string(bool value){
    return value ? "true" : "false";
}

#else
#warning "This header is intended for C, not C++"
#endif // __cplusplus

#endif // BOOL_H