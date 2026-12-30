// FUN_00832419 at 00832419

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00832419(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_8;
  
  local_8 = 0;
  if ((((param_2 == (undefined4 *)0x0) || ((int)param_3 < 1)) ||
      (iVar2 = *(int *)(param_1 + 0x20), iVar2 == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    local_8 = 0;
  }
  else {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
    uVar5 = param_3;
    while (uVar4 = (*(int *)(iVar2 + 4) - *(int *)(iVar2 + 0x1c)) - *(int *)(iVar2 + 0x18),
          (int)uVar4 < (int)uVar5) {
      if (*(int *)(iVar2 + 0x18) != 0) {
        if (0 < (int)uVar4) {
          param_3 = param_3 - uVar4;
          local_8 = local_8 + uVar4;
          puVar6 = param_2;
          puVar7 = (undefined4 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18));
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + uVar4;
          param_2 = (undefined4 *)((int)param_2 + uVar4);
        }
        do {
          iVar3 = FUN_00761deb(*(undefined4 *)(param_1 + 0x24),
                               *(int *)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x14),
                               *(undefined4 *)(iVar2 + 0x18));
          if (iVar3 < 1) {
            FUN_0076216b(param_1);
            if (iVar3 < 0) goto LAB_00832548;
            if (iVar3 == 0) {
              return local_8;
            }
          }
          *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + iVar3;
          piVar1 = (int *)(iVar2 + 0x18);
          *piVar1 = *piVar1 - iVar3;
          uVar5 = param_3;
        } while (*piVar1 != 0);
      }
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      if (*(int *)(iVar2 + 4) <= (int)uVar5) {
        do {
          iVar3 = FUN_00761deb(*(undefined4 *)(param_1 + 0x24),param_2,uVar5);
          if (iVar3 < 1) {
            FUN_0076216b(param_1);
            if (iVar3 < 0) {
LAB_00832548:
              if (0 < local_8) {
                return local_8;
              }
              return iVar3;
            }
            if (iVar3 == 0) {
              return local_8;
            }
          }
          local_8 = local_8 + iVar3;
          param_2 = (undefined4 *)((int)param_2 + iVar3);
          uVar5 = param_3 - iVar3;
          if (uVar5 == 0) {
            return local_8;
          }
          param_3 = uVar5;
        } while (*(int *)(iVar2 + 4) <= (int)uVar5);
      }
    }
    puVar6 = (undefined4 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18));
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = *param_2;
      param_2 = param_2 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + uVar5;
    local_8 = local_8 + uVar5;
  }
  return local_8;
}

