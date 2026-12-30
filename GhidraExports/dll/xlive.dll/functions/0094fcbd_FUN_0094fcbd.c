// FUN_0094fcbd at 0094fcbd

undefined4 __thiscall FUN_0094fcbd(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if ((iVar1 <= param_2) && (param_2 = iVar1, iVar1 < 0)) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0xa4) = param_2;
  iVar1 = param_2;
  if (param_3 != 0) {
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  FUN_0094dc0a(iVar1,param_2);
  FUN_0094d9ae(1);
  return 1;
}

