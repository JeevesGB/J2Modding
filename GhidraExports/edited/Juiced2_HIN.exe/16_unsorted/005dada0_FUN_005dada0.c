// FUN_005dada0 at 005dada0

void __thiscall FUN_005dada0(void *this,int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x1c);
  if (param_1 != 0) {
    FUN_005ddc30(param_2);
  }
  *(undefined4 *)(iVar1 + 0x40) = 1;
  return;
}

