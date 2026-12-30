// FUN_00476c34 at 00476c34

undefined4 FUN_00476c34(char *param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 == (char *)0x0) || (param_2 == 0)) ||
     (sVar1 = _strlen(param_1), sVar1 != (param_3 + -1) / param_4 + param_3)) {
    return 0;
  }
  iVar2 = 0;
  iVar3 = iVar2;
  if (0 < param_3) {
    do {
      iVar2 = iVar3 + 1;
      *(char *)(param_2 + -1 + iVar2) = *param_1;
      if (((iVar2 % param_4 == 0) && (iVar3 != param_3 + -1)) &&
         (param_1 = param_1 + 1, *param_1 != '-')) {
        return 0;
      }
      param_1 = param_1 + 1;
      iVar3 = iVar2;
    } while (iVar2 < param_3);
  }
  *(undefined1 *)(iVar2 + param_2) = 0;
  return 1;
}

