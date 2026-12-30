// FUN_004d3c00 at 004d3c00

undefined4 __thiscall FUN_004d3c00(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar3 - (int)(pcVar2 + 1)) < 0x40) {
    pcVar3 = (char *)(*(int *)((int)this + 0x18) + 0x8c);
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return 1;
}

