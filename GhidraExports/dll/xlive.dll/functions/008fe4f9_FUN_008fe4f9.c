// FUN_008fe4f9 at 008fe4f9

void __fastcall FUN_008fe4f9(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_008fe25f(&local_8,&local_c,&local_14,&local_10,&local_18,0,0);
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffe001f;
  uVar3 = local_8;
  uVar2 = local_c;
  if (7 < local_c) {
    uVar3 = local_8 - 8;
    uVar2 = local_c - 8;
    if (local_14 < local_c) {
      local_c = uVar2;
      if (local_10 <= uVar2) {
        local_c = local_10;
      }
      iVar1 = FUN_008fe47c();
      memmove((void *)((iVar1 - local_c) + uVar3),(void *)((iVar1 - local_14) + local_8),
              local_10 + local_18);
      *(short *)(param_1 + 4) =
           *(short *)(param_1 + 4) +
           (((short)local_14 - (short)local_8) - (short)local_c) + (short)uVar3;
    }
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | (uVar3 & 0xfffffff8 | uVar2) << 5;
  return;
}

