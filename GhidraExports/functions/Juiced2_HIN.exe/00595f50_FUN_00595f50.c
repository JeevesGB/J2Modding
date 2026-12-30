// FUN_00595f50 at 00595f50

undefined4 __thiscall FUN_00595f50(void *this,int *param_1)

{
  char *pcVar1;
  
  if (*(int *)((int)this + 0x10) == 0) {
    return 0;
  }
  if (*(int *)((int)this + 0x14) != 0) {
    pcVar1 = (char *)(**(code **)(*param_1 + 4))();
    FUN_00595cd0(*(int **)((int)this + 0xc),pcVar1);
    return 1;
  }
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  FUN_00595cd0(*(int **)((int)this + 8),pcVar1);
  return 1;
}

