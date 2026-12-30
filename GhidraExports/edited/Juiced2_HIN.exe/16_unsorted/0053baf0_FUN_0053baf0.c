// FUN_0053baf0 at 0053baf0

undefined4 __thiscall FUN_0053baf0(void *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 0xdc) != 0) {
    uVar2 = 0;
    do {
      iVar1 = (**(code **)(*(int *)this + 0x3c))(uVar2);
      if (iVar1 == 0) {
        *param_1 = uVar2;
        (**(code **)(*(int *)this + 0x40))(uVar2);
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)this + 0xdc));
  }
  return 4;
}

