// FUN_004ae998 at 004ae998

undefined4 __thiscall FUN_004ae998(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = FUN_004f4b59(pcVar1);
  *(int *)(*(int *)((int)this + 8) + 0x25c8) = iVar2;
  return 1;
}

