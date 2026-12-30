// FUN_005f01c0 at 005f01c0

void __thiscall FUN_005f01c0(void *this,float param_1)

{
  int iVar1;
  
  FUN_005ef6a0(this,param_1);
  if (*(int *)((int)this + 0xf4) != 0) {
    if (*(undefined4 **)((int)this + 0xf8) != (undefined4 *)0x0) {
      iVar1 = (**(code **)**(undefined4 **)((int)this + 0xf8))((int)this + 0xf4,param_1);
      if (iVar1 != 0) {
        FUN_005eefd0();
      }
    }
    FUN_005c7810(param_1);
  }
  return;
}

