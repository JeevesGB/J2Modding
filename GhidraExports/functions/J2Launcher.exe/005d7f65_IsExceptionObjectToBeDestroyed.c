// IsExceptionObjectToBeDestroyed at 005d7f65

/* Library Function - Single Match
    int __cdecl IsExceptionObjectToBeDestroyed(void *)
   
   Library: Visual Studio 2003 Release */

int __cdecl IsExceptionObjectToBeDestroyed(void *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_005db121();
  piVar2 = *(int **)(iVar1 + 0x88);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    if ((void *)*piVar2 == param_1) break;
    piVar2 = (int *)piVar2[1];
  }
  return 0;
}

