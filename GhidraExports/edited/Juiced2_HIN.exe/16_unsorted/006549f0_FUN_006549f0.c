// FUN_006549f0 at 006549f0

undefined4 __thiscall FUN_006549f0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  if (pcVar3 != (char *)0x0) {
    iVar2 = 8 - (int)pcVar3;
    do {
      cVar1 = *pcVar3;
      pcVar3[(int)this + iVar2] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return 1;
}

