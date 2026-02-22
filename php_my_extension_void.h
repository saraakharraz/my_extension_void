/*
 * php_my_extension_void.h
 */

#ifndef PHP_MY_EXTENSION_VOID_H
#define PHP_MY_EXTENSION_VOID_H

#define PHP_MY_EXTENSION_VOID_VERSION "1.0.0"

extern zend_module_entry my_extension_void_module_entry;
#define phpext_my_extension_void_ptr & my_extension_void_module_entry

#ifdef PHP_WIN32
# define PHP_MY_EXTENSION_VOID_API __declspec(dllexport)
#else
# define PHP_MY_EXTENSION_VOID_API
#endif

#ifdef ZTS
#include "TSRM.h"
#endif

/* Déclare la fonction */
PHP_FUNCTION(void_say_hello);

#endif