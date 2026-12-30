// FUN_0054da98 at 0054da98

undefined4 FUN_0054da98(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x224);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + uVar2 * 4);
    if (iVar1 != -1) {
      FUN_004fe7a5(iVar1);
      *(undefined4 *)(param_1 + uVar2 * 4) = 0xffffffff;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  *(uint *)(param_1 + 0x220) = *(uint *)(param_1 + 0x220) & 0xfffffffd;
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  return 0;
}

