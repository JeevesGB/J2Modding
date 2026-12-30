// FUN_00425aff at 00425aff

undefined4 __thiscall FUN_00425aff(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  float10 fVar6;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar5 = (char *)((int)this + 0x15c);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar5 = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  *(char *)((int)this + 0x17c) = '\0';
  *(undefined4 *)((int)this + 0x19c) = 0;
  *(undefined4 *)((int)this + 0x1a0) = 0;
  *(undefined4 *)((int)this + 0x1a4) = 0;
  while( true ) {
    pcVar5 = (char *)(**(code **)(*param_1 + 4))();
    if (pcVar5 == (char *)0x0) break;
    iVar3 = __stricmp(pcVar5,"Comp");
    if (iVar3 == 0) {
      pcVar4 = (char *)(**(code **)(*param_1 + 4))();
      pcVar2 = (char *)((int)this + 0x17c);
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    iVar3 = __stricmp(pcVar5,"Offset");
    if (iVar3 == 0) {
      fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
      *(float *)((int)this + 0x19c) = (float)fVar6;
      fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
      *(float *)((int)this + 0x1a0) = (float)fVar6;
      fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
      *(float *)((int)this + 0x1a4) = (float)fVar6;
    }
  }
  return 1;
}

