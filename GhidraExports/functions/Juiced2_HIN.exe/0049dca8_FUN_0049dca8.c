// FUN_0049dca8 at 0049dca8

void __thiscall FUN_0049dca8(void *this,int *param_1)

{
  uint uVar1;
  
  (**(code **)(*(int *)((int)this + 0x20) + 8))();
  uVar1 = 0;
  if (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)((int)this + 0x24) + uVar1 * 4) != 0) {
        FUN_0056f0c0();
        FUN_0056aad0(param_1);
      }
      FUN_00499328();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2));
  }
  FUN_00458415();
  (*(code *)**(undefined4 **)((int)this + 0x20))();
  return;
}

