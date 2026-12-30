// FUN_0089a77c at 0089a77c

undefined4 FUN_0089a77c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00543191(0x218);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0089cfd7();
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

