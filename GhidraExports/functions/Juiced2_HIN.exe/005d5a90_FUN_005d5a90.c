// FUN_005d5a90 at 005d5a90

void FUN_005d5a90(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int *unaff_EDI;
  bool bVar7;
  
  iVar3 = param_1;
  bVar7 = DAT_007a0b9c != 0;
  if (bVar7) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
  }
  pcVar4 = (char *)(**(code **)(*unaff_EDI + 0x50))();
  pcVar6 = pcVar4 + 1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  if (pcVar4 != pcVar6) {
    param_1 = (**(code **)(*unaff_EDI + 0x50))();
    piVar1 = (int *)(iVar3 + 0x34);
    iVar5 = FUN_0059cea0(piVar1,&param_1);
    if ((iVar5 != *piVar1) && (*(int **)(iVar5 + 0x14) == unaff_EDI)) {
      iVar5 = *piVar1;
      pcVar6 = FUN_0042b375((undefined4 *)(iVar5 + 4),(undefined4 *)(iVar5 + 8),
                            (undefined4 *)(iVar5 + 0xc));
      if (pcVar6 != (char *)0x0) {
        FUN_0056e3b0((int)pcVar6);
      }
      *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + -1;
    }
  }
  if (bVar7) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 8));
  }
  return;
}

