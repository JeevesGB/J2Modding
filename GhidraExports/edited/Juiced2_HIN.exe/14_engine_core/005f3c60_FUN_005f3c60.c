// FUN_005f3c60 at 005f3c60

void FUN_005f3c60(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *unaff_EDI;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  pcVar2 = unaff_EDI + 1;
  do {
    cVar1 = *unaff_EDI;
    unaff_EDI = unaff_EDI + 1;
  } while (cVar1 != '\0');
  if (unaff_EDI != pcVar2) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (pcVar2 != param_1 + 1) {
      EnterCriticalSection(DAT_007af924);
      iVar3 = FUN_00642510();
      local_1c = iVar3;
      iVar4 = FUN_005f3e60(&local_1c);
      if (iVar4 == DAT_007af928) {
        iVar4 = FUN_005f3a20(DAT_007a0d38,param_1,&local_1c,'\0');
        if (iVar4 == 0) {
          FUN_004320d2();
        }
        else {
          local_10 = local_1c;
          local_18 = param_2;
          local_c = param_2;
          local_14 = iVar3;
          FUN_005f3ee0(&local_1c,&local_14);
        }
      }
      else {
        FUN_004320d2();
      }
      LeaveCriticalSection(DAT_007af924);
    }
  }
  return;
}

