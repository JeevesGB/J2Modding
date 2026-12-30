// FUN_00583660 at 00583660

void FUN_00583660(int param_1)

{
  uint *puVar1;
  ushort *puVar2;
  uint uVar3;
  ushort uVar4;
  int in_EAX;
  DWORD DVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_d4;
  int local_d0;
  uint local_cc;
  undefined4 local_c8 [15];
  undefined4 local_8c;
  undefined4 local_84;
  undefined2 local_80;
  undefined4 local_64 [15];
  undefined4 local_28;
  undefined4 local_20;
  undefined2 local_1c;
  
  if (*(int *)(in_EAX + 0x470) == 4) {
    local_d4 = 0;
    local_cc = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      local_d0 = 0;
      puVar6 = (ushort *)(param_1 + 0x18);
      do {
        uVar4 = *puVar6;
        if (local_cc < (uint)((*(int *)(in_EAX + 0x5dc) - *(int *)(in_EAX + 0x5d8)) / 0x220)) {
          puVar2 = (ushort *)(local_d0 + *(int *)(in_EAX + 0x5d8));
          if (uVar4 < *puVar2) {
            puVar8 = local_c8;
            puVar7 = local_64;
            goto LAB_0058373c;
          }
          if (*puVar2 < uVar4) {
            local_cc = local_cc + 1;
            local_d0 = local_d0 + 0x220;
          }
          else {
            local_d0 = local_d0 + 0x220;
            local_d4 = local_d4 + 1;
            local_cc = local_cc + 1;
            puVar6 = puVar6 + 1;
            DVar5 = GetTickCount();
            *(DWORD *)(puVar2 + 0x14) = DVar5;
            puVar1 = (uint *)(puVar2 + 0x14);
            uVar3 = *puVar1;
            *puVar1 = *puVar1 + *(uint *)(puVar2 + 0x10);
            puVar2[0x16] = 0;
            puVar2[0x17] = 0;
            *(uint *)(puVar2 + 0x16) =
                 *(int *)(puVar2 + 0x16) + *(int *)(puVar2 + 0x12) +
                 (uint)CARRY4(uVar3,*(uint *)(puVar2 + 0x10));
          }
        }
        else {
          puVar8 = local_64;
          puVar7 = local_c8;
LAB_0058373c:
          local_20 = 0;
          local_28 = 0;
          local_1c = 0;
          local_84 = 0;
          local_8c = 0;
          local_80 = 0;
          FUN_00581860(uVar4,puVar7,puVar8,0,(undefined4 *)0x0);
          local_d4 = local_d4 + 1;
          puVar6 = puVar6 + 1;
        }
      } while (local_d4 < *(uint *)(param_1 + 0x10));
    }
    *(undefined4 *)(in_EAX + 0x62c) = *(undefined4 *)(param_1 + 0x14);
  }
  return;
}

