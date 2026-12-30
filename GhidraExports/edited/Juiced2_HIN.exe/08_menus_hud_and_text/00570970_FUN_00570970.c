// FUN_00570970 at 00570970

LRESULT FUN_00570970(HWND param_1,UINT param_2,uint param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  HMODULE hmod;
  int *piVar6;
  uint uVar7;
  LRESULT LVar8;
  DWORD dwThreadId;
  int local_34;
  tagCURSORINFO local_30;
  undefined4 local_1c;
  HWND local_18;
  UINT UStack_14;
  uint local_10;
  int iStack_c;
  undefined8 local_8;
  
  local_34 = 0;
  iVar3 = 0;
  local_8 = 0;
  local_1c = 0x1c;
  _local_18 = CONCAT44(param_2,param_1);
  _local_10 = CONCAT44(param_4,param_3);
  if (DAT_007a0d5c != 0) {
    iVar3 = Ordinal_5001(&local_1c);
  }
  local_30.cbSize = 0x14;
  if ((-1 < iVar3) && ((int)local_8 != 0)) {
    if ((DAT_007a0b90 != 0) &&
       ((BVar4 = GetCursorInfo(&local_30), BVar4 != 0 && (local_30.flags != 1)))) {
      ShowCursor(1);
    }
    return local_8._4_4_;
  }
  if (((DAT_007a0b90 != 0) && (BVar4 = GetCursorInfo(&local_30), BVar4 != 0)) &&
     (local_30.flags == 1)) {
    ShowCursor(0);
  }
  bVar1 = false;
  piVar6 = (int *)*DAT_007ac48c;
  if (piVar6 != DAT_007ac48c) {
    do {
      iVar3 = (*(code *)piVar6[2])(param_3,param_4);
      if (iVar3 != 0) {
        return 0;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != DAT_007ac48c);
  }
  if (param_2 != 0x10) {
    if (param_2 == 0x1c) {
      if (param_3 == 0) {
        DAT_007a0b90 = 0;
        ShowCursor(1);
        if (DAT_007a0b84 != (HHOOK)0x0) {
          UnhookWindowsHookEx(DAT_007a0b84);
          DAT_007a0b84 = (HHOOK)0x0;
        }
        if (DAT_0076bac4 == 0) {
          return 0;
        }
        if ((DAT_007a0b80 == 0) && (DAT_007a0b88 != (HCURSOR)0x0)) {
          ShowCursor(1);
          SetCursor(DAT_007a0b88);
          DAT_007a0b88 = (HCURSOR)0x0;
        }
      }
      else {
        DAT_007a0b90 = 1;
        ShowCursor(0);
        if (DAT_007a0b84 != (HHOOK)0x0) {
          UnhookWindowsHookEx(DAT_007a0b84);
        }
        dwThreadId = 0;
        hmod = GetModuleHandleA((LPCSTR)0x0);
        DAT_007a0b84 = SetWindowsHookExA(0xd,(HOOKPROC)&LAB_005708d0,hmod,dwThreadId);
      }
    }
    else if (param_2 == 0x112) {
      uVar5 = param_3 & 0xfff0;
      if (uVar5 < 0xf141) {
        if (uVar5 == 0xf140) {
          return 0;
        }
        if (uVar5 == 0xf060) {
          DAT_007a0b68 = 1;
          return 0;
        }
        if (uVar5 == 0xf100) {
          if (param_4 == 0xd) {
            ShowWindow(param_1,6);
          }
          return 0;
        }
      }
      else {
        if (uVar5 == 0xf150) {
          return 0;
        }
        if (uVar5 == 0xf170) {
          return 0;
        }
      }
    }
    goto LAB_00570c9a;
  }
  piVar6 = FUN_00575c80(&local_34);
  uVar5 = DAT_007ad480;
  uVar7 = param_3;
  if (*piVar6 == 0) {
LAB_00570bf2:
    bVar2 = false;
  }
  else {
    bVar1 = true;
    if ((DAT_007ad480 == 0) ||
       (iVar3 = FUN_0056f040(*(int *)(*(int *)(DAT_007ad480 + 4) + 4) + 4 + DAT_007ad480),
       iVar3 == 0)) {
      uVar5 = 0;
    }
    uVar7 = uVar5;
    if (param_1 != *(HWND *)(uVar5 + 0x30)) goto LAB_00570bf2;
    bVar2 = true;
  }
  if ((bVar1) && (uVar7 != 0)) {
    piVar6 = (int *)(*(int *)(*(int *)(uVar7 + 4) + 4) + 4 + uVar7);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_34 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(local_34 + 4) + 4) + 4 + local_34);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    local_34 = 0;
  }
  if (bVar2) {
    PostQuitMessage(0);
    return 0;
  }
LAB_00570c9a:
  LVar8 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar8;
}

