// FUN_0050afac at 0050afac

void FUN_0050afac(int param_1)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint local_78;
  int local_74;
  int local_70;
  uint local_6c;
  undefined4 local_60 [6];
  char local_48 [32];
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (((*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) / 0x18 != 0) &&
     (local_78 = 0, (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) / 0x18 != 1)) {
    do {
      local_6c = 0;
      if ((*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) / 0x18 != 1) {
        local_70 = 0;
        do {
          bVar3 = false;
          pcVar1 = (char *)(local_70 + *(int *)(param_1 + 0x2c));
          bVar2 = true;
          FUN_00570060(local_48,pcVar1);
          FUN_00570060(local_28,pcVar1 + 0x18);
          iVar4 = *(int *)(param_1 + 0x2c) + local_70;
          iVar6 = *(int *)(iVar4 + 0x10);
          iVar4 = *(int *)(iVar4 + 0x28);
          __strupr(local_48);
          __strupr(local_28);
          local_74 = 0;
          do {
            if (*(int *)(param_1 + 0x44) == 0) {
              if (local_48[local_74] < local_28[local_74]) {
                bVar3 = false;
                bVar2 = false;
              }
              else if (local_28[local_74] < local_48[local_74]) goto LAB_0050b08d;
            }
            else if (iVar6 < iVar4) {
              bVar3 = false;
              bVar2 = false;
            }
            else if (iVar4 < iVar6) {
LAB_0050b08d:
              bVar2 = false;
              bVar3 = true;
            }
            local_74 = local_74 + 1;
          } while (bVar2);
          if (bVar3) {
            puVar5 = (undefined4 *)(*(int *)(param_1 + 0x2c) + local_70);
            puVar8 = puVar5 + 6;
            puVar7 = puVar8;
            puVar9 = local_60;
            for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar9 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar9 = puVar9 + 1;
            }
            for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar8 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar8 = local_60;
            puVar5 = (undefined4 *)(*(int *)(param_1 + 0x2c) + local_70);
            for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar5 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar5 = puVar5 + 1;
            }
          }
          local_6c = local_6c + 1;
          local_70 = local_70 + 0x18;
        } while (local_6c < (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) / 0x18 - 1U);
      }
      local_78 = local_78 + 1;
    } while (local_78 < (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) / 0x18 - 1U);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

