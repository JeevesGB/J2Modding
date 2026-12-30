// FUN_0091bf84 at 0091bf84

int FUN_0091bf84(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00ab60c0 == 0) {
    iVar1 = -0x7fff0001;
  }
  else {
    *param_4 = 0;
    iVar2 = FUN_00936e15(0xf8);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00919e1c(DAT_00ab60c0);
    }
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_0091bbeb(param_1,param_2,param_3);
      if (iVar1 < 0) {
        FUN_0091b704(1);
      }
      else {
        *(int *)(iVar2 + 0x18) = DAT_00ab5d50;
        DAT_00ab5d50 = iVar2;
        *param_4 = iVar2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

