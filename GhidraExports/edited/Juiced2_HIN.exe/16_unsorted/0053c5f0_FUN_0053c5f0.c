// FUN_0053c5f0 at 0053c5f0

int __thiscall FUN_0053c5f0(void *this,undefined4 *param_1)

{
  int iVar1;
  
  FUN_0040c480(param_1);
  iVar1 = *(int *)((int)this + 0x9c) - *(int *)((int)this + 0x98) >> 1;
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + -1;
}

