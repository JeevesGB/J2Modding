// FUN_007f7951 at 007f7951

int __thiscall FUN_007f7951(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_007f793e();
  if (param_2 < iVar1) {
    param_1 = *(int *)(*(int *)(param_1 + 0x210) + param_2 * 8 + 4);
  }
  else {
    param_1 = param_1 + 0x208;
  }
  return param_1;
}

