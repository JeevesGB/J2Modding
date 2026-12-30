// FUN_0087b1d9 at 0087b1d9

undefined4 FUN_0087b1d9(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00543191(0x2248);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00885fcd();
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

