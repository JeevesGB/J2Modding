// FUN_008e0726 at 008e0726

void __thiscall FUN_008e0726(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_e4;
  undefined4 local_e0 [54];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 != 0) && (uVar2 = *(ushort *)(param_2 + 0xc), param_3 < uVar2)) {
    param_2 = param_2 + 0x30;
    puVar3 = (undefined4 *)(param_2 + param_3 * 0xd8);
    puVar6 = puVar3;
    puVar5 = local_e0;
    for (iVar4 = 0x36; local_e4 = param_3, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
    }
    while (local_e4 != 0) {
      puVar6 = puVar3 + -0x36;
      iVar4 = FUN_008e0476(local_e0,puVar6);
      if (-1 < iVar4) break;
      local_e4 = local_e4 - 1;
      puVar5 = puVar6;
      puVar7 = puVar3;
      for (iVar4 = 0x36; puVar3 = puVar6, iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    uVar1 = uVar2 - 1;
    if (local_e4 < uVar1) {
      puVar3 = (undefined4 *)((local_e4 + 1) * 0xd8 + param_2);
      do {
        iVar4 = FUN_008e0476(local_e0,puVar3);
        if (iVar4 < 1) break;
        local_e4 = local_e4 + 1;
        puVar6 = puVar3;
        puVar5 = puVar3 + -0x36;
        for (iVar4 = 0x36; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar3 = puVar3 + 0x36;
      } while (local_e4 < uVar1);
    }
    puVar3 = local_e0;
    puVar6 = (undefined4 *)(local_e4 * 0xd8 + param_2);
    for (iVar4 = 0x36; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  FUN_0045228a(param_1);
  return;
}

