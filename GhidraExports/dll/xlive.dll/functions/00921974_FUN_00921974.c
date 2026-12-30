// FUN_00921974 at 00921974

undefined4 FUN_00921974(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (((param_3 == (int *)0x0) || (*param_3 = 0, param_1 == (int *)0x0)) || (param_2 == 0)) {
    return 0x80070057;
  }
  iVar1 = (**(code **)(*param_1 + 200))();
  if (iVar1 == 0) {
    return 0x80300030;
  }
  iVar1 = FUN_00936e15(0xc);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00920832(param_2);
  }
  if (iVar1 == 0) {
    return 0x8007000e;
  }
  *param_3 = iVar1;
  return 0;
}

