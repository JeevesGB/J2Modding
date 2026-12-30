// FUN_005dac30 at 005dac30

void __thiscall FUN_005dac30(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x1c);
    FUN_005dd930(&param_2);
    *(undefined4 *)(iVar1 + 0x40) = 1;
  }
  return;
}

