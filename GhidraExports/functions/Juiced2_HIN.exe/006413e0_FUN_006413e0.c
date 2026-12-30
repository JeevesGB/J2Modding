// FUN_006413e0 at 006413e0

void FUN_006413e0(undefined4 param_1,int *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int unaff_EDI;
  bool bVar3;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x2084));
  }
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_006412c0((uint)(pcVar2 + (0x38 - (int)(param_3 + 1))) & 0xffffffe0);
  if (*(int *)(unaff_EDI + 0x2070) + 0x70 + unaff_EDI != 0) {
    FUN_00640660(param_2,param_3);
  }
  pcVar2 = param_3 + 1;
  do {
    cVar1 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  *(int *)(unaff_EDI + 0x2070) =
       *(int *)(unaff_EDI + 0x2070) + ((uint)(param_3 + (0x38 - (int)pcVar2)) & 0xffffffe0);
  SetEvent(*(HANDLE *)(*(int *)(unaff_EDI + 0x208c) + 4));
  **(undefined4 **)(unaff_EDI + 0x208c) = 1;
  *(int *)(unaff_EDI + 0x2078) = *(int *)(unaff_EDI + 0x2078) + 1;
  if (bVar3) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x2084));
  }
  return;
}

