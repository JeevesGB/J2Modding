// FUN_0096ac78 at 0096ac78

uint FUN_0096ac78(int param_1,undefined4 param_2,int *param_3,uint *param_4,undefined4 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  puVar5 = param_4;
  piVar4 = param_3;
  iVar3 = param_1;
  if (*param_4 < 4) {
    return 0;
  }
  uVar7 = *(uint *)*param_3;
  local_8 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
  *param_3 = (int)((uint *)*param_3 + 1);
  *param_4 = *param_4 - 4;
  if ((int)local_8 < 1) {
LAB_0096ada8:
    if ((*(int **)(iVar3 + 8) != (int *)0x0) && (**(int **)(iVar3 + 8) != 0)) {
      uVar7 = *(uint *)*piVar4;
      local_14 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
      *piVar4 = (int)((uint *)*piVar4 + 1);
      *param_4 = *param_4 - 4;
      iVar6 = FUN_0096a75c(local_14);
      *(int *)(iVar3 + 0x20) = iVar6;
      if (iVar6 == 0) goto LAB_0096af94;
      local_8 = 0;
      *(uint *)(iVar3 + 0x1c) = local_14;
      if (0 < (int)local_14) {
        param_4 = (uint *)0x0;
        do {
          uVar2 = *(undefined2 *)*piVar4;
          *piVar4 = (int)((undefined2 *)*piVar4 + 1);
          *puVar5 = *puVar5 - 2;
          iVar6 = FUN_00969d6a(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)),&local_1c);
          if (iVar6 == 0) {
            return 0x8030000e;
          }
          *(uint *)((int)param_4 + 4 + *(int *)(iVar3 + 0x20)) = local_1c;
          uVar7 = *(uint *)*piVar4;
          *piVar4 = (int)((uint *)*piVar4 + 1);
          *puVar5 = *puVar5 - 4;
          uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
          *(uint *)(*(int *)(iVar3 + 0x20) + 8 + (int)param_4) = uVar7;
          puVar9 = (uint *)(*(int *)(iVar3 + 0x20) + (int)param_4);
          *puVar9 = *puVar9 | 1;
          uVar8 = FUN_0096a65c(uVar7);
          *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x10 + (int)param_4) = uVar8;
          uVar8 = FUN_0096a69a(uVar7);
          *(undefined4 *)((int)param_4 + 0xc + *(int *)(iVar3 + 0x20)) = uVar8;
          iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
          if ((*(int *)(iVar6 + 0xc) == 0) || (*(int *)(iVar6 + 0x10) == 0)) goto LAB_0096af94;
          local_10 = 0;
          if (0 < (int)uVar7) {
            param_3 = (int *)0x0;
            do {
              iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
              local_c = 0;
              local_18 = FUN_0096a97e(*(int *)(iVar6 + 0xc) + (int)param_3,iVar3,
                                      *(undefined4 *)(iVar6 + 4),&local_c,piVar4,puVar5,param_5);
              *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x20) + 0x10 + (int)param_4) + local_10 * 4)
                   = local_c;
              if ((int)local_18 < 0) {
                return local_18;
              }
              param_3 = (int *)((int)param_3 + 0xc);
              local_10 = local_10 + 1;
            } while ((int)local_10 < (int)uVar7);
          }
          uVar7 = *(uint *)*piVar4;
          *piVar4 = (int)((uint *)*piVar4 + 1);
          *puVar5 = *puVar5 - 4;
          local_10 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18
          ;
          *(uint *)((int)param_4 + 0x14 + *(int *)(iVar3 + 0x20)) = local_10;
          uVar8 = FUN_0096a6fb(local_10);
          *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x18 + (int)param_4) = uVar8;
          if (*(int *)(*(int *)(iVar3 + 0x20) + 0x18 + (int)param_4) == 0) goto LAB_0096af94;
          param_1 = 0;
          if (0 < (int)local_10) {
            param_3 = (int *)0x0;
            do {
              iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
              uVar7 = FUN_0096ab79(iVar6,*(int *)(iVar6 + 0x18) + (int)param_3,param_2,piVar4,puVar5
                                   ,param_5);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              param_1 = param_1 + 1;
              param_3 = (int *)((int)param_3 + 0x10);
            } while (param_1 < (int)local_10);
          }
          local_8 = local_8 + 1;
          param_4 = (uint *)((int)param_4 + 0x20);
        } while ((int)local_8 < (int)local_14);
      }
    }
    uVar7 = 0;
  }
  else {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 2;
    iVar6 = FUN_0096a7bd(local_8);
    *(int *)(param_1 + 0xc) = iVar6;
    if (iVar6 != 0) {
      param_1 = 0;
      *(uint *)(iVar3 + 0x10) = local_8;
      if (0 < (int)local_8) {
        param_3 = (int *)0x0;
        do {
          if (*param_4 < 9) {
            return 0x8030000d;
          }
          uVar2 = *(undefined2 *)*piVar4;
          *piVar4 = (int)((undefined2 *)*piVar4 + 1);
          *param_4 = *param_4 - 2;
          local_18 = (uint)CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
          uVar7 = *(uint *)*piVar4;
          *piVar4 = (int)((uint *)*piVar4 + 1);
          *param_4 = *param_4 - 4;
          local_1c = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18
          ;
          bVar1 = *(byte *)*piVar4;
          *piVar4 = (int)((byte *)*piVar4 + 1);
          *param_4 = *param_4 - 1;
          uVar2 = *(undefined2 *)*piVar4;
          *piVar4 = (int)((undefined2 *)*piVar4 + 1);
          *param_4 = *param_4 - 2;
          local_10 = (uint)CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
          iVar6 = FUN_00969d6a(local_18,&local_14);
          if (iVar6 == 0) {
            return 0x8030000d;
          }
          *(uint *)(*(int *)(iVar3 + 0xc) + (int)param_3) = local_14;
          iVar6 = FUN_00969d6a(local_10 & 0xffff,&local_c);
          if (iVar6 == 0) {
            return 0x8030000d;
          }
          param_1 = param_1 + 1;
          *(undefined4 *)((int)param_3 + 0xc + *(int *)(iVar3 + 0xc)) = local_c;
          *(uint *)(*(int *)(iVar3 + 0xc) + 8 + (int)param_3) = (uint)bVar1;
          *(uint *)((int)param_3 + 4 + *(int *)(iVar3 + 0xc)) = local_1c;
          param_3 = (int *)((int)param_3 + 0x10);
        } while (param_1 < (int)local_8);
      }
      goto LAB_0096ada8;
    }
LAB_0096af94:
    uVar7 = 0x8007000e;
  }
  return uVar7;
}

