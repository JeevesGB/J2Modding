// FUN_005953f0 at 005953f0

uint FUN_005953f0(char *param_1)

{
  int iVar1;
  int unaff_ESI;
  uint uVar2;
  bool bVar3;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
  }
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x24) - *(int *)(unaff_ESI + 0x20) >> 2 != 0) {
    do {
      iVar1 = __stricmp((char *)**(undefined4 **)(*(int *)(unaff_ESI + 0x20) + uVar2 * 4),param_1);
      if (iVar1 == 0) {
        if (bVar3) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
        }
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x24) - *(int *)(unaff_ESI + 0x20) >> 2));
  }
  if (bVar3) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x30));
  }
  return 0xffffffff;
}

