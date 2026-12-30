// FUN_0044106c at 0044106c

undefined4 FUN_0044106c(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  uint local_30;
  int local_2c;
  int *local_24;
  uint local_18;
  int local_14;
  
  iVar2 = FUN_0056a1a0("Menu",0);
  FUN_0040c3c2(&local_18);
  iVar5 = DAT_007987e8 * 0x1e8 + *(int *)(*(int *)(DAT_007987e0 + 0xc) + 0xc);
  FUN_00554130(iVar2);
  local_2c = 0;
  if (0 < *(int *)(iVar5 + 4)) {
    local_24 = (int *)(iVar5 + 8);
    do {
      iVar6 = *local_24;
      if (iVar6 != 0) {
        FUN_0056f0c0();
      }
      FUN_00444caf(&local_18);
      if (iVar6 != 0) {
        FUN_0056f0d0();
      }
      if (*(int *)(iVar5 + 0xc) != 0) {
        FUN_0040c4c2(&local_18);
      }
      bVar1 = false;
      local_30 = 0;
      uVar4 = *(int *)(iVar2 + 0x194) - *(int *)(iVar2 + 400) >> 2;
      if (uVar4 == 0) {
LAB_00441175:
        FUN_005545b0((void *)0x0,iVar2,&local_18,(float)local_2c);
      }
      else {
        iVar6 = local_14 - local_18;
        do {
          puVar7 = (ushort *)(-(uint)(iVar6 >> 1 != 0) & local_18);
          FUN_00553e50(iVar2);
          FUN_00433521();
          iVar3 = FUN_00570230(puVar7);
          if (iVar3 == 0) {
            bVar1 = true;
          }
          local_30 = local_30 + 1;
        } while (local_30 < uVar4);
        if (!bVar1) goto LAB_00441175;
      }
      local_2c = local_2c + 1;
      local_24 = local_24 + 6;
    } while (local_2c < *(int *)(iVar5 + 4));
  }
  FUN_0047f22c(iVar2 + 0x5c);
  if (local_18 != 0) {
    FUN_0056e3b0(local_18);
  }
  return 1;
}

