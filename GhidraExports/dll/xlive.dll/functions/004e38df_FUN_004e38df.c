// FUN_004e38df at 004e38df

undefined4 __thiscall FUN_004e38df(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) < param_2) {
    uVar1 = 0x8007007a;
  }
  else {
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
    uVar1 = 0;
  }
  return uVar1;
}

