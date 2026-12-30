// FUN_009216ea at 009216ea

int FUN_009216ea(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_3 = 0;
  if (DAT_00ab60c0 == 0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar1 = FUN_00936e15(0x60);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_009208d2();
    }
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_009213dc(DAT_00ab60c0,param_1,param_2);
      if (iVar1 < 0) {
        (**(code **)*puVar2)(1);
      }
      else {
        *param_3 = puVar2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

