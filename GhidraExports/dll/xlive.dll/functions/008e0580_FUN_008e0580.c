// FUN_008e0580 at 008e0580

void FUN_008e0580(int param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint local_e4;
  undefined4 local_e0 [54];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((param_1 != 0) && (iVar1 = param_1 + 0x30, iVar1 != 0)) &&
      (uVar3 = *(ushort *)(param_1 + 0xc), uVar3 != 0)) && (uVar3 < 0x65)) {
    uVar7 = (uint)uVar3;
    local_e4 = uVar7 - 1;
    if (local_e4 != 0) {
      puVar5 = (undefined4 *)(local_e4 * 0xd8 + iVar1);
      do {
        iVar4 = FUN_008e0476(puVar5 + -0x36,puVar5);
        if (0 < iVar4) {
          puVar6 = puVar5 + -0x36;
          puVar8 = local_e0;
          for (iVar4 = 0x36; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar6 = puVar5;
          puVar8 = puVar5 + -0x36;
          for (iVar4 = 0x36; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar6 = local_e0;
          puVar8 = puVar5;
          for (iVar4 = 0x36; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        local_e4 = local_e4 + -1;
        puVar5 = puVar5 + -0x36;
      } while (local_e4 != 0);
    }
    local_e4 = 2;
    if (2 < uVar7) {
      puVar5 = (undefined4 *)(param_1 + 0x1e0);
      do {
        puVar6 = puVar5;
        puVar8 = local_e0;
        for (iVar4 = 0x36; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar6 = puVar5 + -0x36;
        iVar4 = FUN_008e0476(local_e0,puVar6);
        puVar8 = puVar5;
        uVar2 = local_e4;
        while (iVar4 < 0) {
          uVar2 = uVar2 - 1;
          for (iVar4 = 0x36; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined4 *)(uVar2 * 0xd8 + iVar1);
          puVar6 = puVar8 + -0x36;
          iVar4 = FUN_008e0476(local_e0,puVar6);
        }
        local_e4 = local_e4 + 1;
        puVar5 = puVar5 + 0x36;
        puVar6 = local_e0;
        puVar8 = (undefined4 *)(uVar2 * 0xd8 + iVar1);
        for (iVar4 = 0x36; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
      } while (local_e4 < uVar7);
    }
  }
  FUN_0045228a();
  return;
}

