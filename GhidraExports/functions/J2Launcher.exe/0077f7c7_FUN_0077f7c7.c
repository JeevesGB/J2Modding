// FUN_0077f7c7 at 0077f7c7

bool FUN_0077f7c7(undefined4 *param_1,uint param_2,char *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  if ((param_1 != (undefined4 *)0x0) && ((param_3 != (char *)0x0 || (param_4 == 0)))) {
    if ((0 < (int)param_2) && ((param_2 & 0x1000) != 0)) {
      uVar2 = FUN_0076c1d1(*param_1);
      iVar3 = FUN_007778a6(param_1 + 1,param_3,param_4,param_2,uVar2);
      return iVar3 != 0;
    }
    if (param_4 < 0) {
      pcVar4 = param_3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      param_4 = (int)pcVar4 - (int)(param_3 + 1);
    }
    iVar3 = FUN_0076cff8(param_1[1],param_3,param_4);
    if (iVar3 != 0) {
      if (param_2 != 0xffffffff) {
        if (param_2 == 0xfffffffe) {
          uVar2 = FUN_007838c5(param_3,param_4);
          *(undefined4 *)(param_1[1] + 4) = uVar2;
        }
        else {
          *(uint *)(param_1[1] + 4) = param_2;
        }
      }
      return true;
    }
  }
  return false;
}

