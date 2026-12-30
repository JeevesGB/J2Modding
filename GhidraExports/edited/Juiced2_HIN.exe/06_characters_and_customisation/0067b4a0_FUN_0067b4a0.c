// FUN_0067b4a0 at 0067b4a0

void FUN_0067b4a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_EAX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [4];
  int local_10 [4];
  
  *(undefined4 *)(param_1 + 0x38) = in_EAX;
  local_28 = 0;
  if (0 < (int)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) & 0xfffffffcU)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + local_28 * 4);
      local_10[1] = 0;
      local_10[0] = 0;
      local_10[2] = 0;
      FUN_00694540(*(int *)(iVar1 + 0x18) + 1);
      local_20[1] = 0;
      local_20[0] = 0;
      local_20[2] = 0;
      FUN_00694540(*(int *)(iVar1 + 0x18) + 1);
      iVar7 = 0;
      local_2c = 0;
      local_24 = 0;
      if (0 < *(int *)(iVar1 + 0x18)) {
        iVar4 = 0;
        puVar5 = (undefined4 *)(local_20[0] + 8);
        puVar6 = (undefined4 *)(local_10[0] + 8);
        do {
          uVar2 = *(undefined4 *)(iVar4 + 0xc + *(int *)(iVar1 + 0x2c));
          if (*(int *)(*(int *)(iVar4 + 0xc + *(int *)(iVar1 + 0x2c)) * 0x130 +
                      *(int *)(param_1 + 0x18)) == 3) {
            local_2c = local_2c + 1;
            puVar6[1] = uVar2;
            *puVar6 = *(undefined4 *)(iVar4 + 8 + *(int *)(iVar1 + 0x2c));
            puVar6[-1] = *(undefined4 *)(iVar4 + 4 + *(int *)(iVar1 + 0x2c));
            puVar6 = puVar6 + 5;
          }
          else {
            puVar5[1] = uVar2;
            *puVar5 = *(undefined4 *)(iVar4 + 8 + *(int *)(iVar1 + 0x2c));
            puVar5[-1] = *(undefined4 *)(iVar4 + 4 + *(int *)(iVar1 + 0x2c));
            iVar7 = iVar7 + 1;
            puVar5 = puVar5 + 5;
          }
          local_24 = local_24 + 1;
          iVar4 = iVar4 + 0x14;
        } while (local_24 < *(int *)(iVar1 + 0x18));
      }
      iVar4 = 0;
      if (0 < iVar7) {
        puVar5 = (undefined4 *)(local_20[0] + 4);
        iVar3 = -local_20[0];
        iVar8 = iVar7;
        do {
          *(undefined4 *)((int)puVar5 + *(int *)(iVar1 + 0x2c) + iVar3 + 8) = puVar5[2];
          *(undefined4 *)((int)puVar5 + *(int *)(iVar1 + 0x2c) + iVar3 + 4) = puVar5[1];
          *(undefined4 *)((int)puVar5 + *(int *)(iVar1 + 0x2c) + iVar3) = *puVar5;
          *puVar5 = 0;
          puVar5 = puVar5 + 5;
          iVar8 = iVar8 + -1;
          iVar4 = iVar7;
        } while (iVar8 != 0);
      }
      if (0 < local_2c) {
        iVar4 = iVar4 * 0x14;
        puVar5 = (undefined4 *)(local_10[0] + 4);
        do {
          *(undefined4 *)(iVar4 + 0xc + *(int *)(iVar1 + 0x2c)) = puVar5[2];
          *(undefined4 *)(iVar4 + 8 + *(int *)(iVar1 + 0x2c)) = puVar5[1];
          *(undefined4 *)(iVar4 + 4 + *(int *)(iVar1 + 0x2c)) = *puVar5;
          *puVar5 = 0;
          iVar4 = iVar4 + 0x14;
          puVar5 = puVar5 + 5;
          local_2c = local_2c + -1;
        } while (local_2c != 0);
      }
      FUN_0067a810();
      FUN_00692980(local_20);
      FUN_00692980(local_10);
      local_28 = local_28 + 1;
    } while (local_28 < *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2);
  }
  return;
}

