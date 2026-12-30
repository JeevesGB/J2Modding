// FUN_004016a0 at 004016a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __cdecl FUN_004016a0(HWND param_1)

{
  LSTATUS LVar1;
  HWND pHVar2;
  LRESULT LVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  UINT UVar8;
  WPARAM WVar9;
  WPARAM wParam;
  LPARAM LVar10;
  HKEY local_46c;
  LRESULT local_468;
  DWORD local_464;
  byte local_460 [1096];
  undefined4 uStack_18;
  uint local_4;
  
  local_4 = DAT_00415100 ^ (uint)&local_46c;
  LVar1 = RegCreateKeyExW((HKEY)&DAT_80000001,L"Software\\THQ\\Juiced2_HIN",0,(LPWSTR)0x0,0,1,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_46c,(LPDWORD)0x0);
  if (LVar1 != 0) {
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  local_464 = 0x10;
  RegQueryValueExW(local_46c,L"Adapter",(LPDWORD)0x0,(LPDWORD)0x0,local_460,&local_464);
  RegCloseKey(local_46c);
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0x146;
  pHVar2 = GetDlgItem(param_1,0x3e9);
  LVar3 = SendMessageW(pHVar2,UVar8,WVar9,LVar10);
  WVar9 = 0;
  local_468 = LVar3;
  if (0 < LVar3) {
    do {
      LVar10 = 0;
      UVar8 = 0x150;
      wParam = WVar9;
      pHVar2 = GetDlgItem(param_1,0x3e9);
      LVar3 = SendMessageW(pHVar2,UVar8,wParam,LVar10);
      (**(code **)(*DAT_004160f8 + 0x14))(DAT_004160f8,LVar3,0,local_460 + 0x10);
      uVar4 = 0x10;
      pbVar5 = local_460;
      pbVar6 = (byte *)&uStack_18;
      do {
        if (*(int *)pbVar6 != *(int *)pbVar5) goto LAB_0040179a;
        uVar4 = uVar4 - 4;
        pbVar5 = pbVar5 + 4;
        pbVar6 = pbVar6 + 4;
      } while (3 < uVar4);
      if (uVar4 == 0) {
LAB_004017f7:
        LVar3 = 0;
      }
      else {
LAB_0040179a:
        iVar7 = (uint)*pbVar6 - (uint)*pbVar5;
        if (iVar7 == 0) {
          if (uVar4 == 1) goto LAB_004017f7;
          iVar7 = (uint)pbVar6[1] - (uint)pbVar5[1];
          if (iVar7 == 0) {
            if (uVar4 == 2) goto LAB_004017f7;
            iVar7 = (uint)pbVar6[2] - (uint)pbVar5[2];
            if (iVar7 == 0) {
              if ((uVar4 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar5[3], iVar7 == 0))
              goto LAB_004017f7;
            }
          }
        }
        LVar3 = 1;
        if (iVar7 < 1) {
          LVar3 = -1;
        }
      }
      if (LVar3 == 0) {
        return 0;
      }
      WVar9 = WVar9 + 1;
    } while ((int)WVar9 < local_468);
  }
  return CONCAT31((int3)((uint)LVar3 >> 8),1);
}

