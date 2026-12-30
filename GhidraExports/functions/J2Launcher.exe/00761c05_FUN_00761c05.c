// FUN_00761c05 at 00761c05

int FUN_00761c05(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  iVar1 = FUN_00761bb8(param_1,param_2,param_3);
  if (iVar1 != 0) {
    param_3 = param_3 + (iVar2 - *param_2);
    if (param_3 == 0) {
      return iVar1;
    }
    iVar2 = FUN_00768b4c(iVar1 + 0x58,param_2,param_3);
    if (iVar2 != 0) {
      return iVar1;
    }
    FUN_00761bf4(iVar1);
  }
  return 0;
}

