// FUN_0088ba88 at 0088ba88

void __thiscall FUN_0088ba88(int param_1,int param_2)

{
  short *psVar1;
  
  FUN_0087d02c(1);
  if (param_2 == param_1 + 0x20) {
    psVar1 = (short *)FUN_008803d5();
    if (((psVar1 == (short *)0x0) || (*psVar1 == 0)) || (*(short *)(param_1 + 0x68) != 0)) {
      *(undefined4 *)(DAT_00a7900c + 0x6f8) = 1;
      FUN_0088ba5c();
    }
    else {
      FUN_0088b985();
    }
  }
  return;
}

