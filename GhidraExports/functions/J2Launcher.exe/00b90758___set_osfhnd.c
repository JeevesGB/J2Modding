// __set_osfhnd at 00b90758

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((uint)param_1 < _DAT_10015e00) {
    iVar1 = (param_1 & 0x1fU) * 8;
    if (*(int *)(iVar1 + *(int *)(&DAT_10015e20 + (param_1 >> 5) * 4)) == -1) {
      if (_DAT_1001495c == 1) {
        if (param_1 == 0) {
          uVar2 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar2 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00b907ae;
          uVar2 = 0xfffffff4;
        }
        (*_DAT_100110c0)(uVar2,param_2);
      }
LAB_00b907ae:
      *(intptr_t *)(iVar1 + *(int *)(&DAT_10015e20 + (param_1 >> 5) * 4)) = param_2;
      return 0;
    }
  }
  _DAT_10014970 = 0;
  _DAT_1001496c = 9;
  return -1;
}

