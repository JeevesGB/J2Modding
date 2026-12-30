// FUN_008ca5dc at 008ca5dc

undefined4 FUN_008ca5dc(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  undefined1 local_28 [16];
  int local_18;
  byte *local_14;
  undefined4 local_8;
  
  iVar4 = 0;
  local_8 = 0;
  iVar1 = FUN_0055fed4(param_1,local_28);
  if (0 < iVar1) {
    uVar2 = 0;
    do {
      if (local_18 == *(int *)((int)&DAT_0044e008 + uVar2)) {
        bVar7 = false;
        iVar3 = 0;
        bVar8 = true;
        iVar1 = local_18;
        pbVar5 = local_14;
        pbVar6 = *(byte **)((int)&PTR_DAT_0044e00c + uVar2);
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar7 = *pbVar5 < *pbVar6;
          bVar8 = *pbVar5 == *pbVar6;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar8);
        if (!bVar8) {
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        }
        if (iVar3 == 0) {
          return *(undefined4 *)(&UNK_0044e010 + iVar4 * 0xc);
        }
      }
      uVar2 = uVar2 + 0xc;
      iVar4 = iVar4 + 1;
    } while (uVar2 < 0x60);
  }
  return local_8;
}

