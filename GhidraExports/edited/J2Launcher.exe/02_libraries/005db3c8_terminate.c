// terminate at 005db3c8

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl terminate(void)

{
  int iVar1;
  
  iVar1 = FUN_005db121();
  if (*(int *)(iVar1 + 0x6c) != 0) {
    iVar1 = FUN_005db121();
    (**(code **)(iVar1 + 0x6c))();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

