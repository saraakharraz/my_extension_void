
dnl config.m4 for extension my_extension_void

PHP_ARG_ENABLE(my_extension_void, whether to enable my_extension_void support,
[  --enable-my_extension_void           Enable my_extension_void support])

if test "$PHP_MY_EXTENSION_VOID" = "yes"; then
  AC_DEFINE(HAVE_MY_EXTENSION_VOID, 1, [Whether you have my_extension_void])
  PHP_NEW_EXTENSION(my_extension_void, my_extension_void.c, $ext_shared)
fi
