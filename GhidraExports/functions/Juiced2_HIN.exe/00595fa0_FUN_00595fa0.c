// FUN_00595fa0 at 00595fa0

undefined4 __thiscall FUN_00595fa0(void *this,int *param_1)

{
  char *pcVar1;
  
  if (*(int *)((int)this + 0x10) == 0) {
    return 0;
  }
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  FUN_00595e30(*(int *)((int)this + 8),pcVar1);
  return 1;
}

