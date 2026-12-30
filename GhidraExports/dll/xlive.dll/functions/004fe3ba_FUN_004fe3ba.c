// FUN_004fe3ba at 004fe3ba

undefined4 FUN_004fe3ba(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004fe2fa(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0xc0000008;
  }
  else {
    *param_3 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

