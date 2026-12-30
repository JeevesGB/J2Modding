// FUN_0086aacf at 0086aacf

int FUN_0086aacf(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_5;
  *param_5 = 0;
  iVar2 = FUN_0086886f(*(undefined4 *)(param_2 + 0xc));
  if (iVar2 == 0) {
    return 0x3c;
  }
  param_5 = *(int **)(param_2 + 0xc);
  iVar3 = FUN_00869510(param_2,param_3,((param_4 != 0x2b) - 1 & 0xfffffffb) + 8,&param_5,iVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_00868f09(param_1,iVar2,param_5,param_4,piVar1);
    if (iVar3 == 0) {
      return 0;
    }
    if (param_4 == 0x2d) {
      iVar3 = FUN_00868f09(param_1,iVar2,param_5,0x2e,piVar1);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  if (*piVar1 != 0) {
    *piVar1 = 0;
  }
  return iVar3;
}

