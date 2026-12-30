// FUN_004dc878 at 004dc878

void __thiscall FUN_004dc878(int *param_1,UINT param_2)

{
  LPHMIXER phmx;
  HMIXEROBJ pHVar1;
  longlong lVar2;
  MMRESULT MVar3;
  size_t sVar4;
  wchar_t *pwVar5;
  errno_t eVar6;
  int iVar7;
  LPMIXERCONTROLW ptVar8;
  DWORD *pDVar9;
  uint uVar10;
  tagMIXERLINECONTROLSW *ptVar11;
  DWORD DVar12;
  tagMIXERLINECONTROLSW local_358;
  DWORD *local_340;
  tagMIXERLINECONTROLSW local_33c;
  LPMIXERCONTROLDETAILS local_324;
  LPMIXERCONTROLW local_320;
  tagMIXERLINEW local_31c;
  tagMIXERLINEW local_204;
  tagMIXERCONTROLW local_ec;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(&local_31c,0,0x118);
  local_31c.cbStruct = 0x118;
  local_31c.dwComponentType = 7;
  memset(&local_204,0,0x118);
  memset(&local_ec,0,0xe4);
  ptVar11 = &local_33c;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    ptVar11->cbStruct = 0;
    ptVar11 = (tagMIXERLINECONTROLSW *)&ptVar11->dwLineID;
  }
  local_33c.pamxctrl = &local_ec;
  local_ec.cbStruct = 0xe4;
  local_33c.cbmxctrl = 0xe4;
  param_1[8] = 4;
  param_1[0xe] = 4;
  param_1[0x1a] = 4;
  param_1[0x20] = 4;
  param_1[0x26] = 4;
  phmx = (LPHMIXER)(param_1 + 1);
  local_33c.cbStruct = 0x18;
  local_33c.cControls = 1;
  param_1[9] = (int)(param_1 + 0x28);
  param_1[6] = 1;
  param_1[0xf] = (int)(param_1 + 0x29);
  param_1[0xc] = 1;
  param_1[0x1b] = (int)(param_1 + 0x28);
  param_1[0x18] = 1;
  param_1[0x21] = (int)(param_1 + 0x29);
  param_1[0x1e] = 1;
  param_1[0x27] = (int)(param_1 + 0x2a);
  param_1[0x24] = 1;
  MVar3 = mixerOpen(phmx,param_2,0,0,0x20000000);
  if (MVar3 != 0) goto LAB_004dcf0a;
  param_1[2] = 1;
  MVar3 = mixerGetLineInfoW((HMIXEROBJ)*phmx,&local_31c,0x80000003);
  if (MVar3 != 0) goto LAB_004dcf0a;
  sVar4 = wcsnlen(local_31c.Target.szPname,100);
  if (sVar4 != 0) {
    lVar2 = (ulonglong)(sVar4 + 1) * 2;
    pwVar5 = (wchar_t *)FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    *param_1 = (int)pwVar5;
    if (pwVar5 == (wchar_t *)0x0) goto LAB_004dcf0a;
    eVar6 = wcsncpy_s(pwVar5,sVar4 + 1,local_31c.Target.szPname,0xffffffff);
    if (eVar6 != 0) {
      FUN_005431b5(*param_1);
      *param_1 = 0;
    }
  }
  if (*param_1 == 0) goto LAB_004dcf0a;
  local_33c.dwLineID = local_31c.dwLineID;
  local_33c.u.dwControlID = 0x50030001;
  MVar3 = mixerGetLineControlsW((HMIXEROBJ)*phmx,&local_33c,0x80000002);
  if (MVar3 == 0) {
    param_1[5] = local_ec.dwControlID;
    pHVar1 = (HMIXEROBJ)*phmx;
    ((LPMIXERCONTROLDETAILS)(param_1 + 4))->cbStruct = 0x18;
    param_1[0x2d] = local_ec.Bounds.s.lMinimum;
    param_1[0x2e] = local_ec.Bounds.s.lMaximum - local_ec.Bounds._0_4_;
    MVar3 = mixerGetControlDetailsW(pHVar1,(LPMIXERCONTROLDETAILS)(param_1 + 4),0x80000000);
    if (MVar3 != 0) goto LAB_004dca6c;
  }
  else {
LAB_004dca6c:
    param_1[4] = 0;
  }
  local_33c.u.dwControlID = 0x20010002;
  MVar3 = mixerGetLineControlsW((HMIXEROBJ)*phmx,&local_33c,0x80000002);
  if (MVar3 == 0) {
    pHVar1 = (HMIXEROBJ)*phmx;
    ((LPMIXERCONTROLDETAILS)(param_1 + 10))->cbStruct = 0x18;
    param_1[0xb] = local_ec.dwControlID;
    MVar3 = mixerGetControlDetailsW(pHVar1,(LPMIXERCONTROLDETAILS)(param_1 + 10),0x80000000);
    if (MVar3 != 0) goto LAB_004dcab6;
  }
  else {
LAB_004dcab6:
    param_1[10] = 0;
  }
  local_320 = (LPMIXERCONTROLW)0x0;
  local_204.cbStruct = 0x118;
  local_204.dwDestination = local_31c.dwDestination;
  if (local_31c.cConnections != 0) {
    do {
      local_204.dwSource = (DWORD)local_320;
      MVar3 = mixerGetLineInfoW((HMIXEROBJ)*phmx,&local_204,0x80000001);
      if (MVar3 != 0) break;
      if (local_204.dwComponentType == 0x1003) goto LAB_004dcb34;
      local_320 = (LPMIXERCONTROLW)((int)local_320 + 1);
    } while (local_320 < local_31c.cConnections);
  }
  if (local_204.dwComponentType != 0x1003) goto LAB_004dcf0a;
LAB_004dcb34:
  local_33c.dwLineID = local_204.dwLineID;
  local_33c.u.dwControlID = 0x50030001;
  MVar3 = mixerGetLineControlsW((HMIXEROBJ)*phmx,&local_33c,0x80000002);
  if (MVar3 == 0) {
    param_1[0x17] = local_ec.dwControlID;
    pHVar1 = (HMIXEROBJ)*phmx;
    ((LPMIXERCONTROLDETAILS)(param_1 + 0x16))->cbStruct = 0x18;
    param_1[0x2d] = local_ec.Bounds.s.lMinimum;
    param_1[0x2e] = local_ec.Bounds.s.lMaximum - local_ec.Bounds._0_4_;
    MVar3 = mixerGetControlDetailsW(pHVar1,(LPMIXERCONTROLDETAILS)(param_1 + 0x16),0x80000000);
    if (MVar3 != 0) goto LAB_004dcb9a;
  }
  else {
LAB_004dcb9a:
    param_1[0x16] = 0;
  }
  local_33c.u.dwControlID = 0x20010002;
  MVar3 = mixerGetLineControlsW((HMIXEROBJ)*phmx,&local_33c,0x80000002);
  if (MVar3 == 0) {
    pHVar1 = (HMIXEROBJ)*phmx;
    ((LPMIXERCONTROLDETAILS)(param_1 + 0x1c))->cbStruct = 0x18;
    param_1[0x1d] = local_ec.dwControlID;
    MVar3 = mixerGetControlDetailsW(pHVar1,(LPMIXERCONTROLDETAILS)(param_1 + 0x1c),0x80000000);
    if (MVar3 != 0) goto LAB_004dcbe4;
  }
  else {
LAB_004dcbe4:
    param_1[0x1c] = 0;
  }
  iVar7 = FUN_00547620();
  if (iVar7 == 0) {
    local_320 = (LPMIXERCONTROLW)FUN_00543191(local_204.cControls * 0xe4);
    if (local_320 != (LPMIXERCONTROLW)0x0) {
      memset(local_320,0,local_204.cControls * 0xe4);
      uVar10 = 0;
      ptVar8 = local_320;
      if (local_204.cControls != 0) {
        do {
          ptVar8->cbStruct = 0xe4;
          uVar10 = uVar10 + 1;
          ptVar8 = ptVar8 + 1;
        } while (uVar10 < local_204.cControls);
      }
      ptVar11 = &local_358;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        ptVar11->cbStruct = 0;
        ptVar11 = (tagMIXERLINECONTROLSW *)&ptVar11->dwLineID;
      }
      local_358.cControls = local_204.cControls;
      local_358.pamxctrl = local_320;
      local_358.dwLineID = local_204.dwLineID;
      local_358.cbStruct = 0x18;
      local_358.cbmxctrl = 0xe4;
      MVar3 = mixerGetLineControlsW((HMIXEROBJ)*phmx,&local_358,0x80000000);
      if ((MVar3 == 0) && (uVar10 = 0, local_204.cControls != 0)) {
        local_324 = (LPMIXERCONTROLDETAILS)&local_320->dwControlType;
        do {
          if (((((_union_1099 *)&local_324->cbStruct)->hwndOwner == (HWND)0x20010001) ||
              (((_union_1099 *)&local_324->cbStruct)->hwndOwner == (HWND)0x20010004)) &&
             (pwVar5 = wcsstr((wchar_t *)&local_324[1].paDetails,L"Boost"), pwVar5 != (wchar_t *)0x0
             )) {
            pHVar1 = (HMIXEROBJ)*phmx;
            ((LPMIXERCONTROLDETAILS)(param_1 + 0x22))->cbStruct = 0x18;
            param_1[0x23] = local_320[uVar10].dwControlID;
            MVar3 = mixerGetControlDetailsW
                              (pHVar1,(LPMIXERCONTROLDETAILS)(param_1 + 0x22),0x80000000);
            if (MVar3 != 0) {
              param_1[0x22] = 0;
            }
            break;
          }
          uVar10 = uVar10 + 1;
          local_324 = (LPMIXERCONTROLDETAILS)&local_324[9].u;
        } while (uVar10 < local_204.cControls);
      }
      FUN_005431b5(local_320);
    }
    local_33c.dwLineID = local_31c.dwLineID;
    local_33c.u.dwControlID = 0x70010001;
    param_1[3] = 1;
    local_320 = (LPMIXERCONTROLW)mixerGetLineControlsW((HMIXEROBJ)*phmx,&local_33c,0x80000002);
    if (local_320 != (LPMIXERCONTROLW)0x0) {
      param_1[3] = 0;
      local_33c.u.dwControlID = 0x71010001;
      local_320 = (LPMIXERCONTROLW)mixerGetLineControlsW((HMIXEROBJ)*phmx,&local_33c,0x80000002);
      if (local_320 != (LPMIXERCONTROLW)0x0) goto LAB_004dcf0a;
    }
    local_324 = (LPMIXERCONTROLDETAILS)(param_1 + 0x10);
    local_324->cbStruct = 0x18;
    param_1[0x11] = local_ec.dwControlID;
    param_1[0x13] = local_ec.cMultipleItems;
    DVar12 = 1;
    if (((byte)local_ec.fdwControl & 1) == 0) {
      DVar12 = local_31c.cChannels;
    }
    param_1[0x12] = DVar12;
    param_1[0x14] = 0x88;
    local_340 = (DWORD *)FUN_00543191(DVar12 * local_ec.cMultipleItems * 0x88);
    if (local_340 != (DWORD *)0x0) {
      param_1[0x15] = (int)local_340;
      local_320 = (LPMIXERCONTROLW)mixerGetControlDetailsW((HMIXEROBJ)*phmx,local_324,0x80000001);
      if (local_320 == (LPMIXERCONTROLW)0x0) {
        param_1[0x12] = DVar12;
        param_1[0x14] = 4;
        iVar7 = FUN_00543191(DVar12 * local_ec.cMultipleItems * 4);
        param_1[0x2b] = iVar7;
        if (iVar7 != 0) {
          param_1[0x15] = iVar7;
          local_320 = (LPMIXERCONTROLW)
                      mixerGetControlDetailsW((HMIXEROBJ)*phmx,local_324,0x80000000);
          if ((local_320 == (LPMIXERCONTROLW)0x0) && (local_ec.cMultipleItems != 0)) {
            uVar10 = 0;
            pDVar9 = local_340;
            do {
              if (*pDVar9 == local_204.dwLineID) {
                param_1[0x2c] = param_1[0x2b] + uVar10 * 4;
              }
              else if (local_33c.u.dwControlID == 0x70010001) {
                *(undefined4 *)(param_1[0x2b] + uVar10 * 4) = 0;
              }
              uVar10 = uVar10 + 1;
              pDVar9 = pDVar9 + 0x22;
            } while (uVar10 < local_ec.cMultipleItems);
          }
        }
      }
      FUN_005431b5(local_340);
    }
    if (((param_1[0x2b] == 0) || (param_1[0x2c] == 0)) || (local_320 != (LPMIXERCONTROLW)0x0)) {
      local_324->cbStruct = 0;
    }
  }
LAB_004dcf0a:
  FUN_0045228a();
  return;
}

