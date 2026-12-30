// FUN_00956997 at 00956997

undefined4 __fastcall FUN_00956997(int param_1)

{
  undefined4 uVar1;
  
  if (((*(int *)(param_1 + 0xa4) != 2) && (*(int *)(param_1 + 0xa4) != 3)) ||
     (uVar1 = 1, (*(byte *)(param_1 + 0xf8) & 1) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

