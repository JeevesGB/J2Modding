// FUN_00441317 at 00441317

undefined4 FUN_00441317(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_28;
  uint local_18 [5];
  
  iVar3 = FUN_0056a1a0("Menu",0);
  FUN_0040c3c2(local_18);
  iVar6 = DAT_007987e8 * 0x1e8 + *(int *)(*(int *)(DAT_007987e0 + 0xc) + 0xc);
  FUN_00554130(iVar3);
  local_28 = 0;
  if (0 < *(int *)(iVar6 + 4)) {
    piVar5 = (int *)(iVar6 + 0xc);
    do {
      FUN_00444caf(local_18);
      if (*piVar5 != 0) {
        FUN_0040c4c2(local_18);
      }
      if (piVar5[4] != -1) {
        FUN_0040c4c2(local_18);
      }
      iVar1 = piVar5[-1];
      if (iVar1 != 0) {
        FUN_0056f0c0();
      }
      iVar2 = *(int *)(DAT_00798798 * 0x18 + 8 + iVar6);
      if (iVar2 != 0) {
        FUN_0056f0c0();
      }
      iVar4 = FUN_005702b0((char *)(iVar1 + 0x44));
      if (iVar2 != 0) {
        FUN_0056f0d0();
      }
      if (iVar1 != 0) {
        FUN_0056f0d0();
      }
      if (iVar4 == 0) {
        FUN_005545b0((void *)0x0,iVar3,local_18,(float)local_28);
      }
      local_28 = local_28 + 1;
      piVar5 = piVar5 + 6;
    } while (local_28 < *(int *)(iVar6 + 4));
  }
  FUN_0047f22c(iVar3 + 0x5c);
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

