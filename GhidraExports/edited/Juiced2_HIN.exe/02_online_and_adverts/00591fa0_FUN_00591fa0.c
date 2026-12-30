// FUN_00591fa0 at 00591fa0

undefined4 __thiscall FUN_00591fa0(void *this,undefined4 param_1)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (*(int *)((int)this + 4) != 0 || *(int *)((int)this + 8) != 0) {
    if (*(int *)((int)this + 0x44) != -1) {
      uVar1 = FUN_005916c0((int)this);
      return uVar1;
    }
    if (*(int *)(*(int *)(in_EAX + 0x14) + 0x120) != *(int *)(*(int *)(in_EAX + 0x14) + 0x11c)) {
      uVar1 = FUN_00591810(param_1);
      return uVar1;
    }
  }
  return 0;
}

