// IsExceptionObjectToBeDestroyed at 00b34ef5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __cdecl IsExceptionObjectToBeDestroyed(void *)
   
   Library: Visual Studio 2003 Release */

int __cdecl IsExceptionObjectToBeDestroyed(void *param_1)

{
  int *piVar1;
  
  piVar1 = _DAT_10014944;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    if ((void *)*piVar1 == param_1) break;
    piVar1 = (int *)piVar1[1];
  }
  return 0;
}

