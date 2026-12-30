// FUN_00890bf5 at 00890bf5

undefined4 FUN_00890bf5(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 local_2c [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar7 = local_2c;
  puVar2 = &DAT_00a694b0;
  do {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 0xb;
    puVar7 = puVar7 + 1;
  } while ((int)puVar2 < 0xa69560);
  local_c = 0;
  local_8 = 0;
  do {
    if ((local_c != 0) && (local_8 = FUN_00543191(local_c), local_8 == 0)) {
      return 0x8007000e;
    }
    iVar3 = FUN_00548659(0xfffe07d1,*(undefined4 *)(DAT_00a799b4 + 0x58),0,0,4,local_2c,&local_c,
                         local_8,0);
  } while (iVar3 == 0x7a);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (iVar3 == 0) {
    local_10 = 0;
    puVar7 = &DAT_00a694d8;
    do {
      puVar5 = *(ushort **)(*(int *)(local_8 + 4) + 0x24 + local_10);
      if (puVar5 == (ushort *)0x0) {
LAB_00890cc4:
        puVar5 = (ushort *)FUN_0086b94c(puVar7[-2]);
      }
      else {
        puVar6 = &DAT_00402c3c;
        puVar4 = puVar5;
        do {
          uVar1 = *puVar4;
          bVar8 = uVar1 < *puVar6;
          if (uVar1 != *puVar6) {
LAB_00890cb8:
            iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00890cbd;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar8 = uVar1 < puVar6[1];
          if (uVar1 != puVar6[1]) goto LAB_00890cb8;
          puVar4 = puVar4 + 2;
          puVar6 = puVar6 + 2;
        } while (uVar1 != 0);
        iVar3 = 0;
LAB_00890cbd:
        if (iVar3 == 0) goto LAB_00890cc4;
      }
      FUN_00883e75(*puVar7,puVar5);
      local_10 = local_10 + 0x28;
      puVar7 = puVar7 + 0xb;
    } while ((int)puVar7 < 0xa69588);
  }
  if (local_8 != 0) {
    FUN_005431b5(local_8);
  }
  FUN_0087cfb6();
  return 0;
}

