// FUN_00495135 at 00495135

undefined4 __fastcall FUN_00495135(int *param_1,int param_2)

{
  int iVar1;
  void *this;
  float in_XMM0_Da;
  
  if (*(int *)(*(int *)(*(int *)(*param_1 + 0x14) + 0x274) + 4) ==
      *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 0x274) + 4)) {
    return 0;
  }
  iVar1 = FUN_004950ef(param_1,0);
  if ((iVar1 != 0) && (FUN_00494f8d(this,this), 0.0 < in_XMM0_Da)) {
    return 1;
  }
  return 0;
}

