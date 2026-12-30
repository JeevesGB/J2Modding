// FUN_005402a0 at 005402a0

undefined4 __thiscall FUN_005402a0(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBX;
  int *piVar6;
  float10 fVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uStack_74;
  int iStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  piVar6 = (int *)(*(int *)((int)this + 0xc0) + param_1 * 0x2c);
  piVar1 = (int *)(**(code **)(*piVar6 + 0x34))();
  uVar2 = (**(code **)(*piVar6 + 0x20))();
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xc0))();
  if (iVar3 == 3) {
    if (((byte)DAT_0076c284 & 4) == 0) {
      uVar2 = uVar2 | 2;
    }
    else {
      uVar2 = uVar2 | 4;
    }
  }
  else {
    iVar3 = *piVar1;
    uVar4 = (**(code **)(*piVar6 + 8))();
    (**(code **)(iVar3 + 0x40))(piVar1,uVar4);
    uVar2 = uVar2 | 4;
  }
  iVar3 = (**(code **)(*(int *)(*(int *)((int)this + 0xc0) + param_1 * 0x2c) + 0x3c))();
  if (iVar3 == 0) {
    piVar5 = (int *)(**(code **)(*piVar6 + 0x34))();
    iVar3 = (**(code **)(*piVar5 + 0x58))(piVar5,2,0,0);
    if (-1 < iVar3) goto LAB_005403c9;
  }
  else if (((byte)DAT_0076c284 & 2) != 0) {
    uStack_60 = 0x436bf1acc4d79f1e;
    uStack_58 = 0x695404e738a71da8;
    uStack_50 = 0;
    uStack_48 = 0;
    piVar5 = (int *)(**(code **)(*piVar6 + 0x3c))();
    (**(code **)(*piVar5 + 0x10))(piVar5,&DAT_006e1e20,0x1b,0,0,&uStack_60,0x20);
    goto LAB_005403c9;
  }
  uVar2 = uVar2 & 0xfffffffd | 4;
LAB_005403c9:
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,0);
    if (iVar3 == -0x7787ff6a) {
      FUN_0053fd50();
      (**(code **)(*piVar1 + 0x34))(piVar1,0);
      uVar2 = uStack_74;
    }
    piVar5 = *(int **)(iStack_70 + 4);
    fVar7 = (float10)(**(code **)(*piVar6 + 0x18))();
    (**(code **)(*piVar5 + 0x18))((double)fVar7);
    FUN_004320d2();
    iVar3 = *piVar1;
    (**(code **)(*piVar6 + 0x18))();
    uVar8 = FUN_006bc460(extraout_ECX,extraout_EDX);
    uVar9 = (uint)uVar8;
    (**(code **)(iVar3 + 0x3c))(piVar1,uVar9);
    iVar3 = (**(code **)(**(int **)(unaff_EBX + 4) + 0xc0))();
    if (iVar3 != 3) {
      iVar3 = *piVar1;
      uVar4 = (**(code **)*piVar6)();
      (**(code **)(iVar3 + 0x44))(piVar1,uVar4);
    }
    iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,uVar2);
    if (iVar3 == -0x7787ff6a) {
      uVar2 = uVar9;
      FUN_0053fd50();
      iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,uVar2);
    }
    if (iVar3 != 0) {
      uVar2 = uVar2 & 0xfffffffd | 4;
      iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,uVar2);
      if (iVar3 == -0x7787ff6a) {
        FUN_0053fd50();
        iVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,uVar2);
      }
      if (iVar3 != 0) {
        return 1;
      }
    }
  }
  return 0;
}

