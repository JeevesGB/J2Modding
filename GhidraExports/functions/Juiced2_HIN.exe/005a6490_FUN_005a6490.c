// FUN_005a6490 at 005a6490

undefined4 __thiscall FUN_005a6490(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 100 + *(int *)((int)this + 0x60));
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  *param_2 = *(undefined4 *)(param_1 * 100 + *(int *)((int)this + 0x60));
  return 1;
}

