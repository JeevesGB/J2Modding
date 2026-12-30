// FUN_004f40be at 004f40be

undefined4 __thiscall FUN_004f40be(int param_1,undefined4 *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar3 = 0x80049301;
  }
  else {
    if (param_3 != 0) {
      if (param_2 == (undefined4 *)0x0) {
        return 0x800706f8;
      }
      puVar1 = (uint *)(param_1 + 0x18);
      uVar4 = *puVar1;
      *puVar1 = *puVar1 + param_3;
      local_8 = param_2;
      iVar2 = *(int *)(param_1 + 0x20);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)CARRY4(uVar4,param_3);
      if (iVar2 != 0) {
        uVar4 = 0x40U - iVar2;
        if (param_3 < 0x40U - iVar2) {
          uVar4 = param_3;
        }
        puVar6 = param_2;
        puVar7 = (undefined4 *)(iVar2 + 0x24 + param_1);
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
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + uVar4;
        local_8 = (undefined4 *)((int)param_2 + uVar4);
        param_3 = param_3 - uVar4;
      }
      if (*(int *)(param_1 + 0x20) == 0x40) {
        (**(code **)(param_1 + 0x10))(param_1 + 100,param_1 + 0x24,1);
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      uVar4 = param_3 >> 6;
      if (uVar4 != 0) {
        (**(code **)(param_1 + 0x10))(param_1 + 100,local_8,uVar4);
        local_8 = local_8 + uVar4 * 0x10;
        param_3 = param_3 + uVar4 * -0x40;
      }
      if (param_3 != 0) {
        puVar6 = (undefined4 *)(param_1 + 0x24);
        for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *local_8;
          local_8 = local_8 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)local_8;
          local_8 = (undefined4 *)((int)local_8 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        *(uint *)(param_1 + 0x20) = param_3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

