// FUN_00520fb7 at 00520fb7

undefined4 __thiscall FUN_00520fb7(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  *(int *)((int)this + 0x13c) = iVar1;
  if (0x19 < iVar1) {
    *(int *)((int)this + 0x13c) = 0x19;
  }
  return 1;
}

