// FUN_0052b7ea at 0052b7ea

void __thiscall FUN_0052b7ea(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)((int)this + 0x24) == 0) {
    *(undefined4 *)((int)this + 0x24) = 1;
    if ((undefined4 *)((int)this + 0x28) != (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 0x28) = param_2;
      *(undefined4 *)((int)this + 0x2c) = param_3;
    }
  }
  return;
}

