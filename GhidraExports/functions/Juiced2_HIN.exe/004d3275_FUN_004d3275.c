// FUN_004d3275 at 004d3275

undefined4 __thiscall FUN_004d3275(void *this,int *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  pcVar1 = __strlwr(pcVar1);
  FUN_0042a3f5(*(int *)((int)this + 0x18) + 0x10c,pcVar1);
  return 1;
}

