// FUN_0077811f at 0077811f

undefined4 FUN_0077811f(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar6 = 0;
  iVar1 = FUN_00765e7c(param_2);
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00765e8b(param_2,iVar6);
      pcVar2 = *(char **)(iVar1 + 4);
      cVar3 = *pcVar2;
      pcVar5 = pcVar2;
      while (cVar3 != '\0') {
        if (((cVar3 == ':') || (cVar3 == ',')) || (cVar3 == '.')) {
          if (pcVar5[1] != '\0') {
            pcVar2 = pcVar5 + 1;
          }
          break;
        }
        pcVar5 = pcVar5 + 1;
        cVar3 = *pcVar5;
      }
      if (*pcVar2 == '+') {
        uVar4 = 0xffffffff;
        pcVar2 = pcVar2 + 1;
      }
      else {
        uVar4 = 0;
      }
      iVar1 = FUN_0077f959(param_1,pcVar2,param_3,*(undefined4 *)(iVar1 + 8),0xffffffff,0xffffffff,
                           uVar4);
      if (iVar1 == 0) {
        return 0;
      }
      iVar6 = iVar6 + 1;
      iVar1 = FUN_00765e7c(param_2);
    } while (iVar6 < iVar1);
  }
  return 1;
}

