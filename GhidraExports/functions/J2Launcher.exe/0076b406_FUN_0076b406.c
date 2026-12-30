// FUN_0076b406 at 0076b406

undefined4 FUN_0076b406(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_4 < 0) {
    piVar1 = (int *)(param_2 + ((param_3 + -1) - param_4) * 4);
    iVar3 = param_4;
    do {
      if (*piVar1 != 0) {
        return 0xffffffff;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + -1;
    } while (iVar3 < 0);
  }
  if (0 < param_4) {
    piVar1 = (int *)(param_1 + (param_3 + -1 + param_4) * 4);
    do {
      if (*piVar1 != 0) {
        return 1;
      }
      param_4 = param_4 + -1;
      piVar1 = piVar1 + -1;
    } while (0 < param_4);
  }
  uVar2 = FUN_0076b3c2(param_1,param_2,param_3);
  return uVar2;
}

