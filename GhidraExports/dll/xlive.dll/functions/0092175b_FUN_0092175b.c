// FUN_0092175b at 0092175b

int FUN_0092175b(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_2 = 0;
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
      iVar1 = FUN_0092147f(DAT_00ab60c0,param_1);
      if (iVar1 < 0) {
        (**(code **)*puVar2)(1);
      }
      else {
        *param_2 = puVar2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

