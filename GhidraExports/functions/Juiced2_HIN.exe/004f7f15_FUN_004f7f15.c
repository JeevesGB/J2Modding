// FUN_004f7f15 at 004f7f15

undefined4 __thiscall FUN_004f7f15(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = FUN_004f4aae(pcVar1);
  *(int *)((int)this + 0x20) = iVar2;
  return 1;
}

