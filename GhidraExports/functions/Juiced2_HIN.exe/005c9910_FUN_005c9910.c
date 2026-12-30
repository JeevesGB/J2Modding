// FUN_005c9910 at 005c9910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005c9910(void *this,int *param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  float fVar7;
  void *local_4;
  
  local_4 = this;
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_005ac9a0(*(int *)((int)this + 0xc),(int *)(*param_1 + 0x24));
  }
  fVar7 = *(float *)(*(int *)((int)this + 8) + 0x1c);
  fVar2 = *(float *)((int)this + 0x1c);
  fVar3 = *(float *)((int)this + 0x6c);
  *(float *)((int)this + 0x6c) = fVar7;
  fVar7 = (fVar7 - fVar3) * *(float *)((int)this + 0x70) + fVar2;
  *(float *)((int)this + 0x1c) = fVar7;
  *(float *)(DAT_007d472c + 0xe0) = fVar7;
  *(float *)(DAT_007d472c + 0xe4) = fVar7 - fVar2;
  FUN_005d8450();
  FUN_005da930();
  if (*(int *)((int)this + 0x778) != *(int *)(DAT_007af28c + 0x18)) {
    *(int *)(DAT_007af28c + 0x18) = *(int *)((int)this + 0x778);
  }
  FUN_005d89d0((int *)&local_4);
  FUN_005d53a0(DAT_007d4710);
  if (local_4 != (void *)0x0) {
    piVar1 = (int *)(*(int *)(*(int *)((int)local_4 + 8) + 4) + 8 + (int)local_4);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)((int)this + 0x778) != *(int *)(DAT_007af28c + 0x14)) {
    *(int *)(DAT_007af28c + 0x14) = *(int *)((int)this + 0x778);
  }
  FUN_005d89d0((int *)&local_4);
  if (local_4 != (void *)0x0) {
    piVar1 = (int *)(*(int *)(*(int *)((int)local_4 + 8) + 4) + 8 + (int)local_4);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)((int)this + 0x998) != *(int *)(DAT_007af28c + 0x34)) {
    *(int *)(DAT_007af28c + 0x34) = *(int *)((int)this + 0x998);
  }
  FUN_005d89d0((int *)&local_4);
  if (local_4 != (void *)0x0) {
    piVar1 = (int *)(*(int *)(*(int *)((int)local_4 + 8) + 4) + 8 + (int)local_4);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)((int)this + 0x99c) != *(int *)(DAT_007af28c + 0x3c)) {
    *(int *)(DAT_007af28c + 0x3c) = *(int *)((int)this + 0x99c);
  }
  FUN_005d89d0((int *)&local_4);
  if (*(int *)(DAT_007d4710 + 0x114) != 0) {
    FUN_005ddc30((int *)&local_4);
  }
  if (local_4 != (void *)0x0) {
    piVar1 = (int *)(*(int *)(*(int *)((int)local_4 + 8) + 4) + 8 + (int)local_4);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = param_2;
  piVar1 = param_1;
  if ((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x200) != 0) {
    if (*(int **)((int)this + 0x54) == (int *)0x0) {
      FUN_005d2820(param_2);
    }
    else {
      (**(code **)(**(int **)((int)this + 0x54) + 8))();
    }
  }
  piVar6 = FUN_00600c10();
  piVar6 = (int *)*piVar6;
  if (piVar6 != (int *)0x0) {
    InterlockedExchangeAdd(piVar6 + 1,0x4000);
  }
  if ((_DAT_007df114 & 1) == 0) {
    _DAT_007df114 = _DAT_007df114 | 1;
    DAT_007df110 = ~DAT_007d493c;
  }
  param_1 = piVar6;
  FUN_006001f0((int)piVar6,piVar1,(int *)&param_1,DAT_007d493c);
  FUN_006001f0((int)piVar6,piVar1,(int *)&param_1,DAT_007df110);
  FUN_005d2470(iVar4);
  if (*(int *)(DAT_007af28c + 0x18) != 0) {
    *(undefined4 *)(DAT_007af28c + 0x18) = 0;
  }
  FUN_005d89d0((int *)&param_1);
  FUN_005d53a0(DAT_007d4710);
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(param_1[2] + 4) + 8 + (int)param_1);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(DAT_007af28c + 0x14) != 0) {
    *(undefined4 *)(DAT_007af28c + 0x14) = 0;
  }
  FUN_005d89d0((int *)&param_1);
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(param_1[2] + 4) + 8 + (int)param_1);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(DAT_007af28c + 0x34) != 0) {
    *(undefined4 *)(DAT_007af28c + 0x34) = 0;
  }
  FUN_005d89d0((int *)&param_1);
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(param_1[2] + 4) + 8 + (int)param_1);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(DAT_007af28c + 0x3c) != 0) {
    *(undefined4 *)(DAT_007af28c + 0x3c) = 0;
  }
  FUN_005d89d0((int *)&param_1);
  if (*(int *)(DAT_007d4710 + 0x114) != 0) {
    FUN_005ddc30((int *)&param_1);
  }
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(param_1[2] + 4) + 8 + (int)param_1);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar6 != (int *)0x0) {
    FUN_0056f130();
  }
  return;
}

