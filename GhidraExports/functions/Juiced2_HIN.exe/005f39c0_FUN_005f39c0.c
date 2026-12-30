// FUN_005f39c0 at 005f39c0

void FUN_005f39c0(void)

{
  char *pcVar1;
  char cVar2;
  int *in_EAX;
  char *pcVar3;
  undefined4 uStack_4;
  
  EnterCriticalSection(DAT_007af924);
  pcVar3 = (char *)(**(code **)(*in_EAX + 0x14))();
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (pcVar3 != pcVar1) {
    uStack_4 = (**(code **)(*in_EAX + 0x14))();
    FUN_005f3d50(&uStack_4);
  }
                    /* WARNING: Could not recover jumptable at 0x005f3a19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(DAT_007af924);
  return;
}

