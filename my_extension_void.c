
/*
 * my_extension_void.c
 * Extension PHP: my_extension_void
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "php_ini.h"
#include "ext/standard/info.h"
#include "php_my_extension_void.h"

ZEND_BEGIN_ARG_INFO(arginfo_void_say_hello, 0)
ZEND_END_ARG_INFO()

/* Liste des fonctions disponibles en PHP */
static const zend_function_entry my_extension_void_functions[] = {
    PHP_FE(void_say_hello, arginfo_void_say_hello)
    PHP_FE_END
};

/* Définition du module */
zend_module_entry my_extension_void_module_entry = {
    STANDARD_MODULE_HEADER,
    "my_extension_void",                    /* Nom de l'extension */
    my_extension_void_functions,            /* Fonctions */
    NULL,                                    /* Module init */
    NULL,                                    /* Module shutdown */
    NULL,                                    /* Request init */
    NULL,                                    /* Request shutdown */
    NULL,                                    /* Info function */
    PHP_MY_EXTENSION_VOID_VERSION,         /* Version */
    STANDARD_MODULE_PROPERTIES
};

#ifdef COMPILE_DL_MY_EXTENSION_VOID
#ifdef ZTS
ZEND_TSRMLS_CACHE_DEFINE()
#endif
ZEND_GET_MODULE(my_extension_void)
#endif


PHP_FUNCTION(void_say_hello)
{
    php_printf("Hello from my_extension_void sara!\n");
    RETURN_TRUE;
}
