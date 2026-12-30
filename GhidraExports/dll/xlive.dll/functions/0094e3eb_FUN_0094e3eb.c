// FUN_0094e3eb at 0094e3eb

undefined4 __fastcall FUN_0094e3eb(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  BOOL BVar3;
  HWND hWndNewOwner;
  HANDLE hMem;
  short *psVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  undefined4 local_8;
  
  if (param_1[0x32] != 0) {
    FUN_0094c879();
  }
  if (((short *)param_1[0x20] != (short *)0x0) && (*(short *)param_1[0x20] != 0)) {
    return 1;
  }
  iVar2 = FUN_0094b2f4();
  if ((((iVar2 == 0) || (BVar3 = IsClipboardFormatAvailable(0xd), BVar3 == 0)) ||
      (hWndNewOwner = (HWND)FUN_00949102(*param_1), hWndNewOwner == (HWND)0x0)) ||
     (BVar3 = OpenClipboard(hWndNewOwner), BVar3 == 0)) {
    return 0;
  }
  if (param_1[0x32] != 0) {
    FUN_0094c879();
  }
  local_8 = 0;
  hMem = GetClipboardData(0xd);
  if ((hMem == (HANDLE)0x0) || (psVar4 = GlobalLock(hMem), psVar4 == (short *)0x0))
  goto LAB_0094e4d4;
  psVar5 = psVar4;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  iVar6 = (int)psVar5 - (int)(psVar4 + 1) >> 1;
  iVar2 = iVar6;
  if ((*(byte *)(param_1 + 10) & 2) == 0) {
    if ((0 < iVar6) && (iVar7 = 0, 0 < iVar6)) {
      while (iVar2 = iVar7, psVar4[iVar7] != 10) {
        if ((psVar4[iVar7] == 0xd) || (iVar7 = iVar7 + 1, iVar2 = iVar6, iVar6 <= iVar7)) break;
      }
      goto LAB_0094e4ba;
    }
  }
  else {
LAB_0094e4ba:
    if (0 < iVar2) {
      local_8 = FUN_0094dedc(psVar4,iVar2);
    }
  }
  GlobalUnlock(hMem);
LAB_0094e4d4:
  CloseClipboard();
  return local_8;
}

