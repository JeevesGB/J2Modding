// FUN_008602d4 at 008602d4

void __thiscall
FUN_008602d4(int param_1,ushort *param_2,uint param_3,int param_4,code *param_5,int *param_6)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  BOOL BVar6;
  uint uVar7;
  int *piVar8;
  LPCWSTR lpString;
  ushort *puVar9;
  ushort *puVar10;
  undefined1 uStack_2a0;
  char local_29f;
  char local_29e;
  char local_29d;
  ushort *local_29c;
  int local_298;
  _SYSTEMTIME local_294;
  int *local_284;
  code *local_280;
  int local_27c;
  FILETIME local_278;
  uint local_270;
  uint local_26c;
  uint local_268;
  uint local_264;
  int local_260;
  int local_25c;
  uint local_258;
  undefined4 local_254;
  undefined4 local_250;
  _FILETIME local_24c;
  wchar_t local_244 [32];
  WCHAR local_204 [256];
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)&uStack_2a0;
  local_27c = param_4;
  local_280 = param_5;
  local_284 = param_6;
  local_298 = param_1;
  if (param_2 != (ushort *)0x0) {
    if (param_3 != 0) {
      *param_2 = 0;
    }
    uVar7 = *(uint *)(param_1 + 0xc);
    uVar4 = 0;
    if (uVar7 != 0) {
      piVar8 = (int *)(param_1 + 0x14);
      do {
        if ((piVar8[-1] == *(int *)(param_4 + 0x10)) && (*piVar8 == *(int *)(param_4 + 0x14)))
        break;
        uVar4 = uVar4 + 1;
        piVar8 = piVar8 + 0x103;
      } while (uVar4 < uVar7);
    }
    if (uVar4 != uVar7) {
      puVar10 = (ushort *)(uVar4 * 0x40c + 0x18 + param_1);
      local_29c = param_2;
      while ((1 < param_3 && (uVar3 = *puVar10, uVar3 != 0))) {
        puVar9 = puVar10;
        if (uVar3 == 0x25) {
          uVar3 = puVar10[1];
          puVar9 = puVar10 + 1;
          if (uVar3 == 0x25) goto LAB_00860626;
          bVar1 = false;
          local_29e = '\0';
          local_29f = '\0';
          local_29d = '\0';
          switch(uVar3) {
          case 0x44:
          case 100:
            puVar9 = puVar10 + 2;
            local_29f = '\x01';
            wcscpy_s(local_244,0x20,L"%x");
            break;
          case 0x49:
          case 0x69:
            puVar9 = puVar10 + 2;
            local_29d = '\x01';
            break;
          case 0x54:
          case 0x74:
            puVar9 = puVar10 + 2;
            local_29e = '\x01';
            wcscpy_s(local_244,0x20,L"%X");
            break;
          case 0x57:
          case 0x77:
            puVar9 = puVar10 + 2;
            bVar1 = true;
            wcscpy_s(local_244,0x20,L"%A");
          }
          uVar7 = 4;
          if (*(uint *)(param_4 + 0x2c) < 5) {
            uVar7 = *(uint *)(param_4 + 0x2c);
          }
          iVar5 = *puVar9 - 0x31;
          puVar10 = puVar9 + 1;
          if ((-1 < iVar5) && (iVar5 < (int)uVar7)) {
            if ((local_29f != '\0') || ((bVar1 || (local_29e != '\0')))) {
              local_278.dwLowDateTime = *(DWORD *)(iVar5 * 0x408 + 0x30 + param_4);
              local_278.dwHighDateTime = *(DWORD *)(iVar5 * 0x408 + 0x34 + param_4);
              lpString = local_204;
              BVar6 = FileTimeToLocalFileTime(&local_278,&local_24c);
              if (BVar6 != 0) {
                FileTimeToSystemTime(&local_24c,&local_294);
                if (local_284 != (int *)0x0) {
                  if (local_29f != '\0') {
                    cVar2 = (**(code **)(*local_284 + 8))(&local_294,0x100,lpString);
                    if (cVar2 != '\0') goto LAB_008605e6;
                    goto LAB_0086065a;
                  }
                  if (local_29e != '\0') {
                    cVar2 = (**(code **)(*local_284 + 0xc))(&local_294,0x100,local_204);
                    goto joined_r0x00860566;
                  }
                }
                local_268 = (uint)local_294.wHour;
                local_264 = (uint)local_294.wDay;
                local_26c = (uint)local_294.wMinute;
                local_260 = local_294.wMonth - 1;
                local_270 = (uint)local_294.wSecond;
                local_258 = (uint)local_294.wDayOfWeek;
                local_25c = local_294.wYear - 0x76c;
                local_250 = 0xffffffff;
                local_254 = 0;
                FUN_0085fbd5(local_204,0x100,local_244,&local_270);
              }
            }
            else if (local_29d == '\0') {
              lpString = (LPCWSTR)(iVar5 * 0x408 + 0x38 + param_4);
            }
            else {
              if (local_280 == (code *)0x0) goto LAB_0086065a;
              cVar2 = (*local_280)(*(undefined4 *)(iVar5 * 0x408 + 0x30 + param_4),0x100,local_204);
joined_r0x00860566:
              lpString = local_204;
              if (cVar2 == '\0') goto LAB_0086065a;
            }
LAB_008605e6:
            uVar7 = lstrlenW(lpString);
            puVar9 = local_29c;
            if (param_3 - 1 <= uVar7) {
              uVar7 = param_3 - 1;
            }
            memcpy(local_29c,lpString,uVar7 * 2);
            param_3 = param_3 - uVar7;
            local_29c = puVar9 + uVar7;
            param_2 = local_29c;
            param_4 = local_27c;
          }
        }
        else {
LAB_00860626:
          *param_2 = uVar3;
          local_29c = param_2 + 1;
          puVar10 = puVar9 + 1;
          param_3 = param_3 - 1;
          param_2 = local_29c;
        }
      }
    }
    if (param_3 != 0) {
      *param_2 = 0;
    }
  }
LAB_0086065a:
  FUN_0045228a();
  return;
}

