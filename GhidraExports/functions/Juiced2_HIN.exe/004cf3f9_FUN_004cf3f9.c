// FUN_004cf3f9 at 004cf3f9

void FUN_004cf3f9(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_8;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x78);
  iVar3 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124);
  local_8 = iVar3;
  if (iVar3 != 0) {
    FUN_0056f0c0();
    FUN_00401148(&local_18);
    *(undefined4 *)(iVar1 + 0xfc) = local_18;
    *(undefined4 *)(iVar1 + 0x100) = local_14;
    *(undefined4 *)(iVar1 + 0x104) = local_10;
    iVar3 = *(int *)(iVar3 + 0x24);
    puVar2 = (undefined4 *)
             FUN_0040d296((float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30
                                   + iVar3 + 100));
    puVar4 = (undefined4 *)(iVar1 + 0x3c);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(iVar1 + 0x38) = 1;
  }
  FUN_0040c332(&local_8);
  return;
}

