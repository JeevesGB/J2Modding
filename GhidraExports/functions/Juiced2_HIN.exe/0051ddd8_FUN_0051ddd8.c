// FUN_0051ddd8 at 0051ddd8

undefined4 __thiscall FUN_0051ddd8(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = FUN_004f4ae7(pcVar1);
  *(int *)((int)this + 0x24) = iVar2;
  return 1;
}

