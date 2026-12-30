// FUN_005583df at 005583df

undefined4 FUN_005583df(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00543191(100);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00557c1d();
  }
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = param_1;
    *param_2 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

