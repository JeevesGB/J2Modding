// FUN_00424482 at 00424482

undefined4 __thiscall FUN_00424482(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar3 = (char *)((int)this + 0xc4);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return 1;
}

