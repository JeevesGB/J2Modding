// FUN_0062e540 at 0062e540

undefined4 __thiscall FUN_0062e540(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_40 [64];
  
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  if (pcVar3 != (char *)0x0) {
    iVar4 = FUN_006285d0(*(int *)((int)this + 4),pcVar3);
    if (iVar4 == 0) {
      FUN_004320d2();
    }
    pcVar6 = (char *)(*(int *)((int)this + 8) + 4);
    iVar2 = -(int)pcVar6;
    do {
      cVar1 = *pcVar6;
      pcVar6[(int)(acStack_40 + iVar2)] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_0062e5f0(iVar4);
    pcVar6 = acStack_40;
    pcVar5 = (char *)(*(int *)((int)this + 8) + 4);
    do {
      cVar1 = *pcVar6;
      *pcVar5 = cVar1;
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar6 = (char *)(*(int *)((int)this + 8) + 0x84);
    do {
      cVar1 = *pcVar3;
      *pcVar6 = cVar1;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  return 1;
}

