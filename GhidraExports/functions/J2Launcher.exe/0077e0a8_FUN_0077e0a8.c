// FUN_0077e0a8 at 0077e0a8

/* WARNING: Removing unreachable block (ram,0x0077e0d9) */

undefined4 FUN_0077e0a8(int param_1,undefined4 *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (param_3 != 0) {
    uVar3 = (ulonglong)param_3 * 8 + *(ulonglong *)(param_1 + 0x40);
    if (uVar3 < *(ulonglong *)(param_1 + 0x40)) {
      puVar1 = (uint *)(param_1 + 0x48);
      uVar4 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (uint)(0xfffffffe < uVar4);
    }
    iVar2 = *(int *)(param_1 + 0xd0);
    *(ulonglong *)(param_1 + 0x40) = uVar3;
    if (iVar2 != 0) {
      uVar4 = 0x80 - iVar2;
      puVar7 = (undefined4 *)(iVar2 + 0x50 + param_1);
      if (param_3 < uVar4) {
        for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = *param_2;
          param_2 = param_2 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)param_2;
          param_2 = (undefined4 *)((int)param_2 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + param_3;
        return 1;
      }
      param_3 = param_3 - uVar4;
      puVar6 = param_2;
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
      *(undefined4 *)(param_1 + 0xd0) = 0;
      param_2 = (undefined4 *)(uVar4 + (int)param_2);
      FUN_0077ae25(param_1,1);
    }
    if (0x7f < param_3) {
      FUN_0077ae25(param_1,param_3 >> 7);
      param_2 = (undefined4 *)((int)param_2 + (param_3 - (param_3 & 0x7f)));
      param_3 = param_3 & 0x7f;
    }
    if (param_3 != 0) {
      puVar7 = (undefined4 *)(param_1 + 0x50);
      for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *param_2;
        param_2 = param_2 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      *(uint *)(param_1 + 0xd0) = param_3;
    }
  }
  return 1;
}

