// FUN_00476bd3 at 00476bd3

undefined4 FUN_00476bd3(char *param_1,int param_2,size_t param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != (char *)0x0) && (sVar2 = _strlen(param_1), sVar2 == param_3)) {
    iVar3 = 0;
    iVar4 = 0;
    if (0 < (int)param_3) {
      do {
        iVar1 = iVar4 + 1;
        *(char *)(iVar3 + param_2) = param_1[iVar4];
        if ((iVar1 % param_4 == 0) && (iVar4 != param_3 - 1)) {
          iVar3 = iVar3 + 1;
          *(undefined1 *)(iVar3 + param_2) = 0x2d;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar1;
      } while (iVar1 < (int)param_3);
    }
    *(undefined1 *)(iVar3 + param_2) = 0;
    return 1;
  }
  return 0;
}

