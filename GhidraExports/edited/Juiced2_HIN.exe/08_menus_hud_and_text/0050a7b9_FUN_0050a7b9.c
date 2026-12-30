// FUN_0050a7b9 at 0050a7b9

undefined4 __thiscall FUN_0050a7b9(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0056a1a0("Menu",0);
  *(undefined4 *)(param_1 + 0x140) = 0;
  FUN_0050a8a9();
  FUN_00555720((float)*(int *)((int)this + 0x40));
  if (((*(int *)((int)this + 0x3c) != 2) &&
      ((uint)(*(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) >> 2) < 5)) ||
     (*(int *)((int)this + 0x48) != 0)) {
    FUN_0050abe0();
    *(undefined4 *)(param_1 + 0x140) = 1;
  }
  return 1;
}

