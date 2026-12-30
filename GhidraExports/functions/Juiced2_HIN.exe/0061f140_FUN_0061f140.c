// FUN_0061f140 at 0061f140

undefined4 __thiscall FUN_0061f140(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_EAX;
  uint *puVar3;
  uint uVar4;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  int *local_4;
  
  FUN_0061ef90((int *)&local_14,in_EAX);
  FUN_005fe580((int *)&local_4);
  puVar3 = FUN_00612450((uint *)&param_1,local_14,local_10,local_c,local_8,param_1);
  uVar4 = *puVar3;
  if (uVar4 != *(uint *)((int)this + 0x24)) {
    if (uVar4 != 0) {
      InterlockedIncrement((LONG *)(uVar4 + 4));
    }
    iVar1 = *(int *)((int)this + 0x24);
    *(uint *)((int)this + 0x24) = *puVar3;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    uVar4 = InterlockedDecrement(param_1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_4 != (int *)0x0) {
    uVar4 = InterlockedDecrement(local_4 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*local_4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

