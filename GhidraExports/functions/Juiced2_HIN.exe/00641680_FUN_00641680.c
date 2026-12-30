// FUN_00641680 at 00641680

void FUN_00641680(int *param_1,char *param_2,int *param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  int unaff_EDI;
  bool bVar3;
  int *piVar4;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x2084));
  }
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_006412c0((uint)(pcVar2 + (0x38 - (int)(param_2 + 1))) & 0xffffffe0);
  if (*(int *)(unaff_EDI + 0x2070) + 0x70 + unaff_EDI != 0) {
    piVar4 = (int *)*param_3;
    if (piVar4 != (int *)0x0) {
      InterlockedIncrement(piVar4 + 1);
    }
    FUN_006408a0(param_1,param_2,piVar4,param_4);
  }
  pcVar2 = param_2 + 1;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  *(int *)(unaff_EDI + 0x2070) =
       *(int *)(unaff_EDI + 0x2070) + ((uint)(param_2 + (0x38 - (int)pcVar2)) & 0xffffffe0);
  SetEvent(*(HANDLE *)(*(int *)(unaff_EDI + 0x208c) + 4));
  **(undefined4 **)(unaff_EDI + 0x208c) = 1;
  *(int *)(unaff_EDI + 0x2078) = *(int *)(unaff_EDI + 0x2078) + 1;
  if (bVar3) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x2084));
  }
  return;
}

