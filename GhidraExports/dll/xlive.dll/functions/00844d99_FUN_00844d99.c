// FUN_00844d99 at 00844d99

undefined4 __fastcall FUN_00844d99(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    return 1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0xc) == 3);
}

