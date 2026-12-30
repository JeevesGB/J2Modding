// FUN_0092409d at 0092409d

int FUN_0092409d(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *param_2 = 0;
  if (DAT_00ab60c0 == 0) {
    iVar1 = -0x7fff0001;
  }
  else if (DAT_00ab60bc == 0) {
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
      iVar1 = FUN_00923d73(DAT_00ab60c0,param_1);
      if (iVar1 < 0) {
        (**(code **)*puVar2)(1);
      }
      else {
        uVar3 = FUN_008d7f3e(puVar2);
        *param_2 = uVar3;
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = -0x7fcfffcf;
  }
  return iVar1;
}

