// FUN_005c7510 at 005c7510

void __thiscall FUN_005c7510(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *local_20;
  void *local_1c;
  float local_18 [2];
  float local_10 [3];
  
  local_10[0] = 0.0;
  local_18[0] = 0.0;
  FUN_00606940(local_10,local_18,*param_1);
  local_1c = this;
  if (this != (void *)0x0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)((int)this + 4) + 4) + 8 + (int)this),0x4000);
    if ((*(uint *)(*(int *)(*(int *)((int)this + 4) + 4) + 8 + (int)this) & 0x40000000) != 0) {
      FUN_0056f130();
      this = (void *)0x0;
    }
    local_1c = this;
    if ((this != (void *)0x0) &&
       (iVar2 = FUN_0056f040(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this), iVar2 != 0))
    goto LAB_005c759b;
  }
  this = (void *)0x0;
LAB_005c759b:
  local_20 = this;
  FUN_006061c0(*param_1,(int *)&local_20,local_10);
  if (local_20 != (void *)0x0) {
    piVar1 = (int *)(*(int *)(*(int *)((int)local_20 + 4) + 4) + 4 + (int)local_20);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    local_20 = (void *)0x0;
  }
  if (local_1c != (void *)0x0) {
    FUN_0056f130();
  }
  return;
}

