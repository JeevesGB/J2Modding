// FUN_00492d4a at 00492d4a

void FUN_00492d4a(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_34;
  uint uStack_24;
  undefined1 auStack_1c [4];
  int iStack_18;
  undefined1 local_10 [12];
  
  uStack_34 = 4;
  (**(code **)(*(int *)*param_2 + 0x14))(local_10);
  if (iStack_18 != 0) {
    piVar3 = FUN_00571db0();
    iVar4 = FUN_0056e300(0x168,0x10,0,0,piVar3);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0049141a();
    }
    if (iVar4 != 0) {
      if ((*(uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8) & 0x40000000) != 0) {
        FUN_0056f0d0();
        iVar4 = 0;
      }
      if (iVar4 != 0) {
        puVar2 = (uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4);
        LOCK();
        *puVar2 = *puVar2 | 0x8000000;
        UNLOCK();
      }
    }
    FUN_0044acb6();
    FUN_00499328();
    (**(code **)(**(int **)(param_1 + 8) + 0x2c))(param_2);
  }
  piVar3 = (int *)0x0;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      FUN_00499328();
      piVar3 = (int *)((int)piVar3 + 1);
    } while (piVar3 < *(int **)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x10) = 8;
  uVar5 = FUN_00401086(0x20);
  uVar7 = 0;
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + uVar7 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x10));
  }
  uVar8 = 4;
  (**(code **)(*(int *)*param_2 + 0x14))(auStack_1c);
  uVar7 = 0;
  if (uStack_24 != 0) {
    do {
      piVar6 = FUN_00571db0();
      iVar4 = FUN_0056e300(0x14c,0x10,0,0,piVar6);
      if (iVar4 != 0) {
        FUN_00491267(1);
      }
      FUN_0042b5bf();
      (**(code **)(*piVar3 + 0x2c))(param_2);
      FUN_0044acb6();
      FUN_00499328();
      uVar7 = uVar7 + 1;
    } while (uVar7 < uStack_24);
  }
  uVar5 = (**(code **)(*(int *)*param_2 + 0x38))();
  iVar4 = (**(code **)(*(int *)*param_2 + 0x14))(auStack_1c,4);
  if ((iVar4 == 4) && (uStack_24 == 0xbeefcace)) {
    (**(code **)(*(int *)*param_2 + 0x14))(&uStack_34,4);
  }
  else {
    (**(code **)(*(int *)*param_2 + 0x28))(uVar5);
  }
  uVar7 = uVar8;
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x28));
  }
  *(uint *)(param_1 + 0x2c) = uVar8;
  if (uVar8 == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    uVar5 = FUN_00401086(uVar8 << 3);
    *(undefined4 *)(param_1 + 0x28) = uVar5;
  }
  uVar8 = 0;
  if (uVar7 != 0) {
    do {
      (**(code **)(*(int *)*param_2 + 0x14))(*(int *)(param_1 + 0x28) + uVar8 * 8,4);
      (**(code **)(*(int *)*param_2 + 0x14))(*(int *)(param_1 + 0x28) + 4 + uVar8 * 8,4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  return;
}

