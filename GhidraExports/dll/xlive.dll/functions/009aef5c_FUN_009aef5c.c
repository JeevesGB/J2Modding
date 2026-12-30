// FUN_009aef5c at 009aef5c

uint __fastcall FUN_009aef5c(int param_1)

{
  uint uVar1;
  
  uVar1 = InterlockedIncrement((LONG *)&DAT_00abe8c0);
  return uVar1 % *(uint *)(param_1 + 8);
}

