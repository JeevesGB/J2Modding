// FUN_008f5f6d at 008f5f6d

undefined4 __fastcall FUN_008f5f6d(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8) & 7;
  if ((uVar1 != 2) && (uVar1 != 5)) {
    return 0;
  }
  return 1;
}

