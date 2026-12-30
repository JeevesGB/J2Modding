// FUN_0053cac0 at 0053cac0

int __thiscall FUN_0053cac0(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 * 0x10 + *(int *)((int)this + 0xb0));
  return piVar1[1] - *piVar1 >> 2;
}

