// FUN_00859d74 at 00859d74

undefined4 __fastcall FUN_00859d74(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0xc) == 2);
}

