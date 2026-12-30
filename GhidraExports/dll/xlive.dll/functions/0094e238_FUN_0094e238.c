// FUN_0094e238 at 0094e238

undefined4 __fastcall FUN_0094e238(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  HWND hWndNewOwner;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  HGLOBAL hMem;
  undefined2 *puVar6;
  HANDLE pvVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int local_14;
  undefined4 local_10;
  HGLOBAL local_c;
  int local_8;
  
  iVar10 = 0;
  local_c = (HGLOBAL)0x0;
  if (param_1[0x32] != 0) {
    FUN_0094c879();
  }
  if ((((short *)param_1[0x20] == (short *)0x0) || (*(short *)param_1[0x20] == 0)) &&
     (param_1[0x2a] != param_1[0x2b])) {
    hWndNewOwner = (HWND)FUN_00949102(*param_1);
    if ((hWndNewOwner == (HWND)0x0) || (BVar3 = OpenClipboard(hWndNewOwner), BVar3 == 0)) {
      local_10 = 0;
    }
    else {
      local_10 = 0;
      BVar3 = EmptyClipboard();
      if (BVar3 != 0) {
        FUN_0094b902(&local_14,&local_8);
        iVar9 = local_14;
        iVar2 = param_1[1];
        psVar8 = (short *)(iVar2 + local_14 * 2);
        iVar4 = local_8 - local_14;
        if ((psVar8 == (short *)0x0) || (local_8 == local_14)) {
          iVar5 = 0;
        }
        else {
          local_14 = 0;
          iVar5 = local_14;
          if (0 < iVar4) {
            do {
              iVar5 = local_14;
              if (*psVar8 == 0) break;
              if (*psVar8 == 10) {
                local_14 = local_14 + 1;
              }
              iVar10 = iVar10 + 1;
              psVar8 = psVar8 + 1;
              iVar5 = local_14;
            } while (iVar10 < iVar4);
          }
        }
        uVar1 = local_8 + 1 + (iVar5 - iVar9);
        if ((((int)uVar1 < 1) || (0x7ffffffe < uVar1)) ||
           (hMem = GlobalAlloc(2,uVar1 * 2), local_c = hMem, hMem == (HGLOBAL)0x0)) {
          local_10 = 0x8007000e;
        }
        else {
          puVar6 = GlobalLock(hMem);
          if (puVar6 == (undefined2 *)0x0) {
            local_10 = 0x8000ffff;
          }
          else {
            for (; iVar9 < local_8; iVar9 = iVar9 + 1) {
              if (*(short *)(iVar2 + iVar9 * 2) == 10) {
                *puVar6 = 0xd;
                puVar6 = puVar6 + 1;
              }
              *puVar6 = *(undefined2 *)(iVar2 + iVar9 * 2);
              puVar6 = puVar6 + 1;
            }
            *puVar6 = 0;
            pvVar7 = SetClipboardData(0xd,hMem);
            if (pvVar7 == (HANDLE)0x0) {
              GlobalUnlock(hMem);
            }
            else {
              GlobalUnlock(hMem);
              local_c = (HGLOBAL)0x0;
            }
          }
        }
      }
      CloseClipboard();
      if (local_c != (HGLOBAL)0x0) {
        GlobalFree(local_c);
      }
    }
  }
  else {
    local_10 = 1;
  }
  return local_10;
}

