// FUN_005c7390 at 005c7390

void __thiscall FUN_005c7390(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  int unaff_EBP;
  void *pvVar4;
  undefined4 *puVar5;
  float fVar6;
  void *local_8;
  void *local_4;
  
  local_4 = this;
  if (this != (void *)0x0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)((int)this + 4) + 4) + 8 + (int)this),0x4000);
    pvVar4 = this;
    if ((*(uint *)(*(int *)(*(int *)((int)this + 4) + 4) + 8 + (int)this) & 0x40000000) != 0) {
      FUN_0056f130();
      pvVar4 = (void *)0x0;
    }
    local_4 = pvVar4;
    if ((pvVar4 != (void *)0x0) &&
       (iVar2 = FUN_0056f040(*(int *)(*(int *)((int)pvVar4 + 4) + 4) + 4 + (int)pvVar4), iVar2 != 0)
       ) goto LAB_005c73f6;
  }
  pvVar4 = (void *)0x0;
LAB_005c73f6:
  local_8 = pvVar4;
  (**(code **)(**(int **)((int)this + 0x20) + 0x60))(param_1,&local_8);
  if (unaff_EBP != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(unaff_EBP + 4) + 4) + 4 + unaff_EBP);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (unaff_EBX != 0) {
    FUN_0056f130();
  }
  puVar5 = *(undefined4 **)((int)this + 0x158);
  if (puVar5 != *(undefined4 **)((int)this + 0x15c)) {
    do {
      (**(code **)(*(int *)*puVar5 + 4))(param_1);
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)((int)this + 0x15c));
  }
  DAT_007a0ccc = 0;
  if (DAT_00781040 < DAT_007698c0) {
    if (DAT_00781044 < DAT_007698c0) {
      uVar3 = (uint)(DAT_00781040 < DAT_00781044);
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  fVar6 = (float)(&DAT_00781038)[uVar3];
  if (DAT_0078105c == 0) {
    fVar6 = 1.0;
  }
  if (fVar6 * 100.0 < 40.0) {
    DAT_007a0ccc = 0x40000;
  }
  return;
}

