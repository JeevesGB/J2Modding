// FUN_005d5a10 at 005d5a10

void FUN_005d5a10(int param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int *unaff_ESI;
  bool bVar4;
  undefined4 uStack_10;
  int aiStack_8 [2];
  
  bVar4 = DAT_007a0b9c != 0;
  if (bVar4) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
  }
  pcVar3 = (char *)(**(code **)(*unaff_ESI + 0x50))();
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (pcVar3 != pcVar1) {
    uStack_10 = (**(code **)(*unaff_ESI + 0x50))();
    FUN_005d6900((int *)(param_1 + 0x34),aiStack_8,&uStack_10);
  }
  if (!bVar4) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005d5a82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
  return;
}

