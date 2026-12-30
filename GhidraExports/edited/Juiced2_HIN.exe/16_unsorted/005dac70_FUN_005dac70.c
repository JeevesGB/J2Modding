// FUN_005dac70 at 005dac70

void __thiscall FUN_005dac70(void *this,int param_1,void *param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x1c);
    FUN_005dd930(param_2);
    *(undefined4 *)(iVar1 + 0x40) = 1;
  }
  return;
}

