// FUN_0046952b at 0046952b

undefined4 __thiscall FUN_0046952b(void *this,int *param_1)

{
  uint *puVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  puVar1 = *(uint **)((int)this + 8);
  FUN_0040cb25(pcVar2);
  *puVar1 = *puVar1 | 0x2000000;
  return 1;
}

