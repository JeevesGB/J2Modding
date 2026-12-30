// FUN_005f3930 at 005f3930

void FUN_005f3930(int param_1)

{
  char *pcVar1;
  char cVar2;
  int *in_EAX;
  char *pcVar3;
  undefined4 auStack_10 [2];
  int aiStack_8 [2];
  
  EnterCriticalSection(DAT_007af924);
  pcVar3 = (char *)(**(code **)(*in_EAX + 0x14))();
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (pcVar3 != pcVar1) {
    auStack_10[0] = (**(code **)(*in_EAX + 0x14))();
    FUN_005d6900((int *)(param_1 + 4),aiStack_8,auStack_10);
  }
  if (DAT_007a0d3c == (int *)0x0) {
    DAT_007a0d3c = in_EAX;
    InterlockedIncrement(in_EAX + 1);
  }
                    /* WARNING: Could not recover jumptable at 0x005f39ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(DAT_007af924);
  return;
}

