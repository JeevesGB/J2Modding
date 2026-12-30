// FUN_005c7620 at 005c7620

void __thiscall FUN_005c7620(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  void *local_1c;
  float local_18 [2];
  float local_10 [3];
  
  local_10[0] = 0.0;
  local_18[0] = 0.0;
  FUN_00606940(local_10,local_18,*param_2);
  if (this == (void *)0x0) {
    this = (void *)0x0;
  }
  else {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)((int)this + 4) + 4) + 8 + (int)this),0x4000);
    if ((*(uint *)((int)this + *(int *)(*(int *)((int)this + 4) + 4) + 8) & 0x40000000) != 0) {
      FUN_0056f130();
      this = (void *)0x0;
    }
    if (this != (void *)0x0) {
      iVar2 = FUN_0056f040(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this);
      pvVar4 = this;
      if (iVar2 != 0) goto LAB_005c76a5;
    }
  }
  pvVar4 = (void *)0x0;
LAB_005c76a5:
  local_1c = pvVar4;
  FUN_005ff2a0(&local_1c,*param_1,local_10,local_18);
  if (pvVar4 != (void *)0x0) {
    piVar1 = (int *)(*(int *)(*(int *)((int)pvVar4 + 4) + 4) + 4 + (int)pvVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (this != (void *)0x0) {
    FUN_0056f130();
  }
  return;
}

