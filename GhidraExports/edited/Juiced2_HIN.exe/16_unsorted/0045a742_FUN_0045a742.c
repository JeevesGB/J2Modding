// FUN_0045a742 at 0045a742

void FUN_0045a742(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  int local_24 [8];
  
  if (*(undefined4 **)(param_1 + 0x94) == param_2) {
    return;
  }
  if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
    iVar1 = FUN_0042b278(local_24);
    FUN_0062b870(extraout_ECX,iVar1);
    FUN_0042a282((int)local_24);
    (**(code **)(**(int **)(param_1 + 0x94) + 4))(param_1 + 0x14);
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x30) != 0) {
      iVar1 = *(int *)(param_1 + 0x1a8);
      if (iVar1 != 0) {
        FUN_0056f0c0();
      }
      local_24[0] = iVar1;
      FUN_00666040(*(int **)(*(int *)(param_1 + 0x94) + 0x30),local_24);
      if (iVar1 != 0) {
        FUN_0056f0d0();
      }
    }
    if (*(int *)(param_1 + 0x2d0) != 0) {
      FUN_00431f9e();
      (**(code **)(**(int **)(param_1 + 0x94) + 4))(local_24);
      FUN_0042a282((int)local_24);
    }
    if (*(int *)(param_1 + 0x2d8) != 0) {
      FUN_00431f9e();
      (**(code **)(**(int **)(param_1 + 0x94) + 4))(local_24);
      FUN_0042a282((int)local_24);
    }
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x30) != 0) {
      FUN_0045aa85(0);
    }
    FUN_00476b3f(0);
  }
  *(undefined4 **)(param_1 + 0x94) = param_2;
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
    if (*(int *)(DAT_007a08e8 + 0x4c) == 0) goto LAB_0045a89c;
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_00476b3f(iVar1);
LAB_0045a89c:
  if (((*(int *)(DAT_007a08e8 + 0x48) != 0) && (*(int *)(param_1 + 0x9c) == 0)) &&
     (*(int *)(DAT_007a08e8 + 0x42c) == 0)) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x160,0x10,0,0,piVar2);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_00464001(puVar3);
    }
    *(undefined4 **)(param_1 + 0x9c) = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00464290((int)puVar3);
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x30) != 0) {
    FUN_0045aa85(0);
  }
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x20) + 0x8c);
  FUN_0042b278(local_24);
  FUN_0062b710(iVar1);
  FUN_0042a282((int)local_24);
  (**(code **)*param_2)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x2d0) != 0) {
    FUN_00431f9e();
    (**(code **)*param_2)(&stack0xffffffd8);
    FUN_0042a282((int)&stack0xffffffd8);
  }
  if (*(int *)(param_1 + 0x2d8) != 0) {
    FUN_00431f9e();
    (**(code **)*param_2)(&stack0xffffffd8);
    FUN_0042a282((int)&stack0xffffffd8);
  }
  FUN_0056e6a0();
  FUN_0056e7d0();
  puVar3 = (undefined4 *)FUN_0056e950(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar3 = Car::ThreadCmd_setPhysWorld::vftable;
    puVar3[4] = param_1;
    puVar3[5] = param_2;
  }
  FUN_0056e870();
  return;
}

