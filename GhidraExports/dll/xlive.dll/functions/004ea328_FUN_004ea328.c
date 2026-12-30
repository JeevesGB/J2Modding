// FUN_004ea328 at 004ea328

void FUN_004ea328(uint *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  DWORD DVar5;
  UINT UVar6;
  BOOL BVar7;
  PCWSTR _Str1;
  WCHAR *pWVar8;
  int local_214;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0x10) {
    psVar2 = (short *)param_3[1];
    if ((psVar2 == (short *)0x0) || (*psVar2 == 0)) goto LAB_004ea3c8;
    uVar3 = FUN_004d9674(local_210,0x104,L"%s%s",*param_3,psVar2);
    *param_1 = uVar3;
    _Str1 = (PCWSTR)(param_1 + 0x84);
    iVar4 = _wcsicmp(_Str1,local_210);
    if (iVar4 == 0) goto LAB_004ea3c8;
    BVar7 = PathFileExistsW(local_210);
    if (BVar7 != 0) {
      iVar4 = FUN_008851c4();
      if (iVar4 != 0) {
        uVar3 = FUN_004f71f4(local_210);
        *param_1 = uVar3;
        if ((int)uVar3 < 0) goto LAB_004ea3c8;
      }
      FID_conflict__StringCchCopyW_12(_Str1,0x104,local_210);
      goto LAB_004ea3c8;
    }
    pWVar8 = local_210;
LAB_004ea63e:
    FID_conflict__StringCchCopyW_12(_Str1,0x104,pWVar8);
    goto LAB_004ea3c8;
  }
  if (param_2 != 0x11) {
    if (param_2 == 0x12) {
      if (-1 < (int)*param_1) {
        *param_1 = 0x8000ffff;
      }
    }
    else if (param_2 == 0x13) {
      if ((-1 < (int)*param_1) && (uVar3 = param_3[2], uVar3 != 0)) {
        if ((uVar3 & 0xe0000000) == 0xe0000000) {
          uVar3 = uVar3 & 0xffff | 0x800f0000;
        }
        else if (0 < (int)uVar3) {
          uVar3 = uVar3 & 0xffff | 0x80070000;
        }
        *param_1 = uVar3;
      }
    }
    else if (-1 < (int)*param_1) {
      *param_1 = 0x8000ffff;
    }
    goto LAB_004ea3c8;
  }
  if (-1 < (int)*param_1) {
    iVar4 = _wcsicmp((wchar_t *)*param_3,L"content.xbx");
    if (iVar4 == 0) {
      SetLastError(0);
      DVar5 = GetTempPathW(0x104,local_210);
      if (DVar5 == 0) {
LAB_004ea40d:
        uVar3 = GetLastError();
        if (uVar3 == 0) {
          uVar3 = 0x507;
        }
      }
      else {
        if (DVar5 < 0x104) {
          SetLastError(0);
          UVar6 = GetTempFileNameW(local_210,L"XBX",0,(LPWSTR)(param_1 + 0x10a));
          if (UVar6 != 0) {
            local_214 = 1;
            goto LAB_004ea478;
          }
          goto LAB_004ea40d;
        }
        uVar3 = 0xa1;
      }
      param_3[2] = uVar3;
      if (0 < (int)uVar3) {
        uVar3 = uVar3 & 0xffff | 0x80070000;
      }
      *param_1 = uVar3;
      goto LAB_004ea3c8;
    }
    local_214 = 2;
LAB_004ea478:
    param_1[0x106] = param_1[0x106] + 1;
    uVar3 = param_1[0x108];
    if ((param_1[0x109] == 0xffffffff) && (-param_3[1] - 1 < uVar3)) {
      param_1[0x108] = 0xffffffff;
      param_1[0x109] = 0xffffffff;
    }
    else {
      uVar1 = param_3[1];
      param_1[0x108] = uVar3 + param_3[1];
      param_1[0x109] = param_1[0x109] + (uint)CARRY4(uVar3,uVar1);
    }
    _Str1 = (PCWSTR)((int)param_3 + 0x12);
    uVar3 = FID_conflict__StringCchCopyW_12(_Str1,0x104,param_1 + 2);
    *param_1 = uVar3;
    if (-1 < (int)uVar3) {
      uVar3 = FUN_0097521d(_Str1,0x104,*param_3);
      *param_1 = uVar3;
      if (-1 < (int)uVar3) {
        SetLastError(0);
        BVar7 = SetupAddToDiskSpaceListW
                          ((HDSKSPC)param_1[1],_Str1,(LONGLONG)(ulonglong)(uint)param_3[1],0,
                           (PVOID)0x0,0);
        if (BVar7 == 0) {
          uVar3 = GetLastError();
          if (uVar3 == 0) {
            uVar3 = 0x507;
          }
          if ((uVar3 & 0xe0000000) == 0xe0000000) {
            uVar3 = uVar3 & 0xffff | 0x800f0000;
          }
          else if (0 < (int)uVar3) {
            uVar3 = uVar3 & 0xffff | 0x80070000;
          }
          *param_1 = uVar3;
        }
        if (-1 < (int)*param_1) {
          if (local_214 != 1) goto LAB_004ea3c8;
          pWVar8 = (WCHAR *)(param_1 + 0x10a);
          goto LAB_004ea63e;
        }
      }
    }
  }
  param_3[2] = 0xd;
LAB_004ea3c8:
  FUN_0045228a();
  return;
}

