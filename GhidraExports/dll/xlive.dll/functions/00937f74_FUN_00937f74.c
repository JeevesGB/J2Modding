// FUN_00937f74 at 00937f74

undefined4 __fastcall FUN_00937f74(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (((uVar1 & 4) == 0) && (((uVar1 & 8) == 0 || ((uVar1 & 2) != 0)))) {
    return 1;
  }
  return 0;
}

