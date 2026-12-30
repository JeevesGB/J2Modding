// FUN_00648440 at 00648440

void __thiscall FUN_00648440(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_400 [1024];
  
  while( true ) {
    if (param_1 == 0) {
      return;
    }
    uVar1 = param_1;
    if (0x400 < param_1) {
      uVar1 = 0x400;
    }
    iVar2 = (**(code **)(*(int *)this + 0x14))(local_400,uVar1);
    if (iVar2 == 0) break;
    param_1 = param_1 - iVar2;
  }
  return;
}

