// FUN_0053ccc0 at 0053ccc0

undefined4 __thiscall FUN_0053ccc0(void *this,uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < (uint)(*(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 4)) {
    iVar1 = *(int *)((int)this + 0xb0);
    iVar2 = param_2 * 0x10;
    if (param_1 < (uint)(*(int *)(iVar2 + 4 + iVar1) - *(int *)(iVar2 + iVar1) >> 2)) {
      return *(undefined4 *)(*(int *)(iVar2 + iVar1) + param_1 * 4);
    }
  }
  return 0;
}

