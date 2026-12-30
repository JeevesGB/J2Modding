// FUN_00bb4b28 at 00bb4b28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00bb4b28(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  uint unaff_EBX;
  undefined4 uStack_19;
  
  iVar2 = FUN_00bb4498();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_00bac5b8();
    *puVar3 = 9;
    return -4;
  }
  iVar2 = (*_DAT_0000468c)();
  uStack_19._1_3_ = (undefined3)iVar2;
  if (iVar2 == -1) {
    iVar2 = (*_DAT_000045ed)();
    if (iVar2 != 0) {
      FUN_00bac618();
      return -4;
    }
  }
  pbVar1 = (byte *)(*(int *)(((int)unaff_EBX >> 5) * 8 + 0xfdb6) + (unaff_EBX & 0x1f) * 0x40 + 7);
  *pbVar1 = *pbVar1 & 0xfd;
  return uStack_19 + -1;
}

