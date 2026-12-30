// FUN_004244a5 at 004244a5

undefined4 __thiscall FUN_004244a5(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar3 = (char *)((int)this + 0x104);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return 1;
}

