// FUN_00654e20 at 00654e20

undefined4 __thiscall FUN_00654e20(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  if (pcVar3 != (char *)0x0) {
    iVar2 = 100 - (int)pcVar3;
    do {
      cVar1 = *pcVar3;
      pcVar3[(int)this + iVar2] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return 1;
}

