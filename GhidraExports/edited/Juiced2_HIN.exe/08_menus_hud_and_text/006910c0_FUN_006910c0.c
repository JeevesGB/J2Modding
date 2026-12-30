// FUN_006910c0 at 006910c0

void __thiscall FUN_006910c0(void *this,int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int **ppiVar7;
  undefined4 uVar8;
  
  piVar6 = param_1;
  uVar8 = 0x3f000000;
  ppiVar7 = &param_1;
  FUN_0067e870(0x7c7764,0);
  piVar4 = FUN_00680920((int *)ppiVar7,uVar8);
  iVar1 = *piVar4;
  if (iVar1 != piVar6[2]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)piVar6[2];
    piVar6[2] = *piVar4;
    if (piVar2 != (int *)0x0) {
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    uVar5 = InterlockedDecrement(param_1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1 = (int *)0x0;
  }
  if (this != (void *)0x0) {
    uVar5 = InterlockedDecrement((LONG *)((int)this + 4));
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*(int *)this + 0xc))();
      }
      FUN_0056f130();
    }
  }
  uVar8 = 0x3f000000;
  ppiVar7 = &param_1;
  FUN_0067e870(0x7c7764,0);
  piVar4 = FUN_00680920((int *)ppiVar7,uVar8);
  iVar1 = *piVar4;
  piVar6 = piVar6 + 3;
  if (iVar1 != *piVar6) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)*piVar6;
    *piVar6 = *piVar4;
    if (piVar2 != (int *)0x0) {
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar6 = param_1;
  if (param_1 != (int *)0x0) {
    uVar5 = InterlockedDecrement(param_1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1 = (int *)0x0;
  }
  if (this != (void *)0x0) {
    uVar5 = InterlockedDecrement((LONG *)((int)this + 4));
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*(int *)this + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar1 = param_2;
  piVar6 = (int *)(param_2 + 0x310);
  FUN_0067f6f0(piVar6);
  iVar3 = param_2;
  *(undefined4 *)(iVar1 + 0x738) = 1;
  *(undefined4 *)(iVar1 + 0x73c) = 0x3f000000;
  FUN_0067f6f0(piVar6);
  *(undefined4 *)(iVar3 + 0x778) = 1;
  *(undefined4 *)(iVar3 + 0x77c) = 0x3f000000;
  return;
}

