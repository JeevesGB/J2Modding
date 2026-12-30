// FUN_0051ddf4 at 0051ddf4

undefined4 __thiscall FUN_0051ddf4(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = FUN_004f4b20(pcVar1);
  *(int *)((int)this + 0x2c) = iVar2;
  return 1;
}

