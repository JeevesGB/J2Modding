// FUN_009af4ec at 009af4ec

void __thiscall FUN_009af4ec(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x264);
      (puVar1 != (undefined4 *)(param_1 + 0x264) && (puVar1 != (undefined4 *)0x0));
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[-2] != param_2) {
      *param_4 = (int)(puVar1 + -0xc);
      param_4 = param_4 + 1;
    }
  }
  return;
}

