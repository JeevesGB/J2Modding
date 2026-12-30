// FUN_00954ce0 at 00954ce0

undefined4 FUN_00954ce0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_3 == 1) {
    iVar2 = param_3[1];
    uVar1 = FUN_0093eb98(param_2);
    FUN_00557018(uVar1,iVar2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

