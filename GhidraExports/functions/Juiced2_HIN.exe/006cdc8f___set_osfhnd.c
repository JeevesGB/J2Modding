// __set_osfhnd at 006cdc8f

/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2005 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  DWORD *pDVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_007e03e0)) {
    iVar2 = (param_1 & 0x1fU) * 0x38;
    if (*(int *)(iVar2 + (&DAT_007e0400)[param_1 >> 5]) == -1) {
      if (DAT_00765470 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_006cdce9;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)param_2);
      }
LAB_006cdce9:
      *(intptr_t *)(iVar2 + (&DAT_007e0400)[param_1 >> 5]) = param_2;
      return 0;
    }
  }
  pDVar1 = FUN_006bffa2();
  *pDVar1 = 9;
  pDVar1 = FUN_006bffb5();
  *pDVar1 = 0;
  return -1;
}

