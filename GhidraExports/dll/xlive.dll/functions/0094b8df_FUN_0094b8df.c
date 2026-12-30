// FUN_0094b8df at 0094b8df

undefined4 __thiscall FUN_0094b8df(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar1 = (&DAT_00a6b0ec)[param_2];
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x50) + 4 + param_2 * 4);
  }
  return uVar1;
}

