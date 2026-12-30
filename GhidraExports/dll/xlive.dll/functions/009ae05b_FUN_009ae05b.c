// FUN_009ae05b at 009ae05b

DWORD __thiscall FUN_009ae05b(int param_1,int param_2,char *param_3,uint param_4,int param_5)

{
  LPFILETIME lpFileTime;
  ushort uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  BOOL BVar7;
  DWORD DVar8;
  longlong lVar9;
  undefined8 uVar10;
  _SYSTEMTIME local_20;
  undefined8 local_10;
  int local_8;
  
  lpFileTime = (LPFILETIME)(param_2 * 0x10 + 0x18 + param_1);
  if ((param_5 == 0) && (lpFileTime[1].dwLowDateTime != 0)) {
    return 0;
  }
  iVar5 = *(int *)(&DAT_0048c7c0 + param_2 * 0xc);
  local_8 = param_1;
  if (iVar5 == 0) {
    if (param_5 == 0) {
      DVar8 = FUN_009adfb5(param_3,param_4);
      lpFileTime->dwLowDateTime = DVar8;
      if (DVar8 == 0) {
        return 8;
      }
      lpFileTime[1].dwLowDateTime = param_4 + 1;
    }
    else {
      DVar8 = FUN_009adff5(lpFileTime->dwLowDateTime,lpFileTime[1].dwLowDateTime,param_3,param_4);
      if (DVar8 == 0) {
        return 8;
      }
      lpFileTime[1].dwLowDateTime = lpFileTime[1].dwLowDateTime + param_4 + 1;
      lpFileTime->dwLowDateTime = DVar8;
    }
  }
  else {
    if (iVar5 == 1) {
      if (param_5 == 0) {
        lpFileTime->dwLowDateTime = 0;
        lpFileTime->dwHighDateTime = 0;
      }
      bVar4 = false;
      if (param_4 != 0) {
        while (cVar3 = *param_3, cVar3 != ' ') {
          if ((cVar3 < '0') || ('9' < cVar3)) {
            if ((cVar3 != '-') ||
               (lpFileTime->dwLowDateTime != 0 || lpFileTime->dwHighDateTime != 0)) break;
            if (bVar4) goto LAB_009ae3ff;
            bVar4 = true;
          }
          else {
            lVar9 = __allmul(lpFileTime->dwLowDateTime,lpFileTime->dwHighDateTime,10,0);
            *lpFileTime = (_FILETIME)(lVar9 + (cVar3 + -0x30));
          }
          param_3 = param_3 + 1;
          param_4 = param_4 - 1;
          if (param_4 == 0) break;
        }
        if (bVar4) {
LAB_009ae3ff:
          DVar8 = lpFileTime->dwLowDateTime;
          lpFileTime->dwLowDateTime = -DVar8;
          lpFileTime->dwHighDateTime = -(lpFileTime->dwHighDateTime + (uint)(DVar8 != 0));
        }
      }
    }
    else {
      if (iVar5 != 2) {
        if (param_5 != 0) {
          return 0x2f78;
        }
        local_10._0_4_ = 0;
        local_10._4_4_ = 0;
        local_10 = 0;
        if ((((((param_4 == 0x1d) && (param_3[3] == ',')) && (param_3[4] == ' ')) &&
             (((param_3[0xb] == ' ' && (param_3[0x10] == ' ')) &&
              ((param_3[0x13] == ':' && ((param_3[0x16] == ':' && (param_3[0x19] == ' ')))))))) &&
            ((param_3[0x1a] == 'G' || (param_3[0x1a] == 'g')))) &&
           (((param_3[0x1b] == 'M' || (param_3[0x1b] == 'm')) &&
            ((param_3[0x1c] == 'T' || (param_3[0x1c] == 't')))))) {
          local_20.wYear = 0;
          local_20.wMonth = 0;
          local_20.wHour = 0;
          local_20.wMinute = 0;
          local_20.wSecond = 0;
          local_20.wMilliseconds = 0;
          param_3[7] = '\0';
          param_3[0x10] = '\0';
          param_3[0x13] = '\0';
          param_3[0x16] = '\0';
          param_3[0x19] = '\0';
          local_20.wDayOfWeek = 0;
          local_20.wDay = 0;
          do {
            iVar5 = _strnicmp(&DAT_0048c768 + (local_20._4_4_ & 0xffff) * 4,param_3,3);
            if (iVar5 == 0) break;
            uVar1 = local_20.wDayOfWeek + 1;
            local_20.wDayOfWeek = uVar1;
          } while (uVar1 < 7);
          if (6 < local_20.wDayOfWeek) {
            return 0x2f78;
          }
          lVar6 = strtol(param_3 + 5,(char **)0x0,10);
          local_20.wDay = (WORD)lVar6;
          if ((WORD)lVar6 == 0) {
            return 0x2f78;
          }
          local_20.wMonth = 0;
          do {
            iVar5 = _strnicmp(&DAT_0048c784 + (uint)local_20.wMonth * 4,param_3 + 8,3);
            if (iVar5 == 0) break;
            local_20.wMonth = local_20.wMonth + 1;
          } while (local_20.wMonth < 0xc);
          if (0xb < local_20.wMonth) {
            return 0x2f78;
          }
          local_20.wMonth = local_20.wMonth + 1;
          lVar6 = strtol(param_3 + 0xc,(char **)0x0,10);
          local_20.wYear = (WORD)lVar6;
          lVar6 = strtol(param_3 + 0x11,(char **)0x0,10);
          local_20.wHour = (WORD)lVar6;
          lVar6 = strtol(param_3 + 0x14,(char **)0x0,10);
          local_20.wMinute = (WORD)lVar6;
          lVar6 = strtol(param_3 + 0x17,(char **)0x0,10);
          local_20.wSecond = (WORD)lVar6;
        }
        else {
          bVar4 = false;
          lVar9 = 0;
          if (param_4 != 0) {
            do {
              local_10 = lVar9;
              cVar3 = *param_3;
              if ((cVar3 < '0') || ('9' < cVar3)) {
                if ((cVar3 != '-') ||
                   (lpFileTime->dwLowDateTime != 0 || lpFileTime->dwHighDateTime != 0)) break;
                lVar9 = local_10;
                if (bVar4) goto LAB_009ae28f;
                bVar4 = true;
              }
              else {
                lVar9 = __allmul(local_10,10,0);
                local_10 = lVar9 + (cVar3 + -0x30);
              }
              param_3 = param_3 + 1;
              param_4 = param_4 - 1;
              lVar9 = local_10;
            } while (param_4 != 0);
            lVar9 = local_10;
            if (bVar4) {
LAB_009ae28f:
              local_10._4_4_ = (int)((ulonglong)lVar9 >> 0x20);
              local_10._0_4_ = (uint)lVar9;
              local_10 = CONCAT44(-(local_10._4_4_ + (uint)((uint)local_10 != 0)),-(uint)local_10);
            }
          }
          uVar10 = __allmul(local_10,&DAT_00989680,0);
          local_10 = uVar10;
          GetSystemTime(&local_20);
        }
        BVar7 = SystemTimeToFileTime(&local_20,lpFileTime);
        if (BVar7 == 0) {
          DVar8 = GetLastError();
          return DVar8;
        }
        uVar2 = lpFileTime->dwLowDateTime;
        lpFileTime->dwLowDateTime = lpFileTime->dwLowDateTime + (uint)local_10;
        lpFileTime[1].dwLowDateTime = 8;
        lpFileTime->dwHighDateTime =
             lpFileTime->dwHighDateTime + local_10._4_4_ + (uint)CARRY4(uVar2,(uint)local_10);
        goto LAB_009ae450;
      }
      if (((2 < param_4) && (*param_3 == '0')) && (param_3[1] == 'x')) {
        param_3 = param_3 + 2;
        param_4 = param_4 - 2;
      }
      if (param_5 == 0) {
        lpFileTime->dwLowDateTime = 0;
        lpFileTime->dwHighDateTime = 0;
      }
      for (; (param_4 != 0 && (cVar3 = *param_3, cVar3 != ' ')); param_3 = param_3 + 1) {
        if (cVar3 < '0') {
          return 0x2f78;
        }
        if (cVar3 < ':') {
          iVar5 = cVar3 + -0x30;
        }
        else {
          if (cVar3 < 'A') {
            return 0x2f78;
          }
          if (cVar3 < 'G') {
            iVar5 = cVar3 + -0x37;
          }
          else {
            if (5 < (byte)(cVar3 + 0x9fU)) {
              return 0x2f78;
            }
            iVar5 = cVar3 + -0x57;
          }
        }
        lVar9 = __allmul(lpFileTime->dwLowDateTime,lpFileTime->dwHighDateTime,0x10,0);
        param_4 = param_4 - 1;
        *lpFileTime = (_FILETIME)(lVar9 + iVar5);
      }
    }
    lpFileTime[1].dwLowDateTime = 8;
  }
LAB_009ae450:
  *(int *)(local_8 + 0x10) = param_2;
  return 0;
}

