// FUN_00554e4e at 00554e4e

uint __fastcall FUN_00554e4e(int *param_1)

{
  int *piVar1;
  wchar_t wVar2;
  ushort uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  int *piVar14;
  bool bVar15;
  undefined4 local_48;
  undefined1 *local_44;
  undefined4 local_40;
  char *local_3c [3];
  undefined1 local_30 [8];
  undefined1 local_28 [4];
  uint local_24;
  LPCRITICAL_SECTION local_20;
  wchar_t *local_1c;
  wchar_t *local_18;
  wchar_t *local_14;
  int local_10;
  wchar_t *local_c;
  uint local_8;
  
  local_20 = (LPCRITICAL_SECTION)(param_1 + 4);
  local_8 = 0x8000000a;
  EnterCriticalSection(local_20);
LAB_00554e6f:
  iVar5 = param_1[0x11];
  local_10 = 5;
  if (iVar5 == 0) {
    piVar1 = param_1 + 1;
    if (*piVar1 != 0) goto LAB_0055519c;
    if (param_1[3] != 0) {
      FUN_005430c2(param_1[3]);
      param_1[3] = 0;
    }
    uVar6 = FUN_00543057(0x25000000,0x3a9b0,piVar1);
    if (-1 < (int)uVar6) {
      local_c = (wchar_t *)0xffffffff;
      param_1[2] = *piVar1 + 0x3a9b0;
      local_3c[0] = "\\Device\\Harddisk0\\Partition1\\live.hive";
      local_3c[1] = "\\Device\\Mu0\\live.hive";
      local_3c[2] = "\\Device\\Mu1\\live.hive";
      uVar6 = 0;
      do {
        FUN_009757fe(local_30,local_3c[uVar6]);
        local_48 = 0;
        local_44 = local_30;
        local_40 = 0x40;
        iVar5 = FUN_0054982b(&local_c,0x120089,&local_48,local_28,0,0x80,0,1,0x60);
        if (-1 < iVar5) {
          uVar6 = FUN_00543057(0x25000000,60000,&local_14);
          if ((int)uVar6 < 0) goto LAB_0055526f;
          local_1c = (wchar_t *)FUN_005499fe(local_c,0,0,0,local_28,local_14,59999,0);
          FUN_004fe7a5(local_c);
          if (((int)local_1c < 0) || (59999 < local_24)) {
            local_8 = (uint)local_1c | 0x10000000;
            goto LAB_0055534b;
          }
          pwVar10 = (wchar_t *)((int)local_14 + local_24);
          if (pwVar10 <= local_14) goto LAB_00555322;
          goto LAB_00555306;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 3);
      piVar14 = param_1 + 10;
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar14 = 0;
        piVar14 = piVar14 + 1;
      }
      uVar6 = FUN_0097c36f(u_xenon_00a62b38,0xea90,*piVar1,param_1 + 10);
      if (-1 < (int)uVar6) goto LAB_00555268;
    }
  }
  else {
    uVar6 = local_8;
    if (iVar5 == 1) {
      if ((param_1[1] != 0) && (param_1[3] == 0)) {
        iVar5 = thunk_FUN_005453b2();
        piVar1 = param_1 + 10;
        if (iVar5 == 0) {
          if (*piVar1 == 0x3e5) {
LAB_00555268:
            local_10 = 1;
            uVar6 = local_8;
          }
          else {
            uVar6 = Ordinal_1083(piVar1,0,0);
            if (uVar6 == 0) {
              local_10 = 2;
              uVar6 = local_8;
            }
            else {
              if (uVar6 == 0x3e4) goto LAB_00555268;
              if (0 < (int)uVar6) goto LAB_00555188;
            }
          }
        }
        else {
          FUN_005383e9(piVar1,1);
          uVar6 = 0x4c7;
LAB_00555188:
          uVar6 = uVar6 & 0xffff | 0x80070000;
        }
      }
    }
    else if (iVar5 == 2) {
      puVar4 = (uint *)param_1[1];
      if ((puVar4 != (uint *)0x0) && (param_1[3] == 0)) {
        if ((*puVar4 < 0xea61) &&
           (((*puVar4 != 0 && (uVar3 = (ushort)puVar4[1], uVar3 != 0)) && (uVar3 < 0x15)))) {
          local_1c = (wchar_t *)(puVar4 + 0x753c);
          iVar5 = 0;
          local_c = (wchar_t *)0x0;
          pwVar10 = (wchar_t *)(puVar4 + 0x3aa4);
          if (uVar3 != 0) {
            do {
              puVar7 = (ushort *)(*(int *)(param_1[1] + 6) + iVar5);
              uVar3 = *puVar7;
              if (uVar3 == 0) goto LAB_0055519c;
              uVar6 = (uint)uVar3;
              local_18 = (wchar_t *)(uVar6 + (int)pwVar10);
              if (local_1c < local_18) goto LAB_0055519c;
              memcpy_s(pwVar10,uVar6,*(void **)(puVar7 + 1),uVar6);
              local_c = (wchar_t *)((int)local_c + 1);
              iVar5 = iVar5 + 6;
              pwVar10 = local_18;
            } while (local_c < (wchar_t *)(uint)*(ushort *)(param_1[1] + 4));
          }
          if (*(char *)((int)pwVar10 + *(int *)param_1[1]) == '\0') {
            local_10 = 3;
            uVar6 = local_8;
            goto LAB_0055526f;
          }
        }
        goto LAB_0055519c;
      }
    }
    else if (iVar5 == 3) {
      iVar5 = param_1[1];
      if ((iVar5 == 0) || (piVar1 = param_1 + 3, *piVar1 != 0)) goto LAB_0055519c;
      MultiByteToWideChar(0xfde9,0,(LPCSTR)(iVar5 + 0xea90),-1,(LPWSTR)(iVar5 + 0x1d4f0),60000);
      *(undefined2 *)(param_1[1] + 0x3a9ae) = 0;
      iVar5 = FUN_00554c59(0x28);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        FUN_00937725();
      }
      FUN_00554da9(iVar5);
      if ((*param_1 != 0) && (iVar5 = FUN_0086cada(0x43,FUN_00554c12,FUN_00554c43), iVar5 != 0)) {
        pwVar10 = (wchar_t *)(param_1[1] + 0x1d4f0);
        local_c = wcschr(pwVar10,L'\0');
        uVar6 = FUN_00543057(0x25000000,(int)local_c + (2 - (int)pwVar10),piVar1);
        if ((int)uVar6 < 0) goto LAB_0055526f;
        pwVar13 = (wchar_t *)*piVar1;
        do {
          if ((local_c <= pwVar10) || (*pwVar10 == L'\0')) {
            bVar15 = pwVar10 == local_c;
LAB_0055504b:
            if (!bVar15) goto LAB_0055519c;
            local_10 = 4;
            uVar6 = local_8;
            goto LAB_0055526f;
          }
          bVar15 = pwVar10 == local_c;
          pwVar9 = pwVar10;
          pwVar11 = pwVar13;
          local_1c = pwVar13;
          local_18 = pwVar10;
          pwVar12 = pwVar10;
          if (local_c <= pwVar10) goto LAB_0055504b;
          do {
            pwVar8 = pwVar12 + 1;
            wVar2 = *pwVar9;
            if ((wVar2 == L'\0') || (wVar2 == L'=')) break;
            if (wVar2 == L';') goto LAB_0055519c;
            if ((wVar2 == L'^') && (pwVar8 < local_c)) {
              pwVar9 = pwVar9 + 1;
              pwVar8 = pwVar12 + 2;
            }
            *pwVar11 = *pwVar9;
            pwVar9 = pwVar9 + 1;
            pwVar11 = pwVar11 + 1;
            pwVar12 = pwVar8;
          } while (pwVar9 < local_c);
          bVar15 = pwVar9 == local_c;
          if (local_c <= pwVar9) goto LAB_0055504b;
          if ((pwVar9 == pwVar10) || (*pwVar9 != L'=')) goto LAB_0055519c;
          *pwVar11 = L'\0';
          local_18 = pwVar11 + 1;
          pwVar10 = pwVar9 + 1;
          pwVar12 = local_18;
          if (pwVar10 < local_c) {
            pwVar9 = pwVar9 + 2;
            do {
              wVar2 = *pwVar10;
              if ((wVar2 == L'\0') || (wVar2 == L';')) break;
              if ((wVar2 == L'^') && (pwVar9 < local_c)) {
                pwVar10 = pwVar10 + 1;
                pwVar9 = pwVar9 + 1;
              }
              *pwVar12 = *pwVar10;
              pwVar10 = pwVar10 + 1;
              pwVar12 = pwVar12 + 1;
              pwVar9 = pwVar9 + 1;
            } while (pwVar10 < local_c);
            if ((pwVar10 < local_c) && (*pwVar10 == L';')) {
              pwVar10 = pwVar10 + 1;
            }
          }
          *pwVar12 = L'\0';
          iVar5 = FUN_0086cb58(pwVar13,local_18);
          pwVar13 = pwVar12 + 1;
        } while (iVar5 != 0);
      }
      local_8 = 0x8007000e;
      uVar6 = local_8;
    }
    else if (iVar5 == 4) {
      local_8 = 0;
      uVar6 = local_8;
    }
    else {
LAB_0055519c:
      local_8 = 0x80004005;
      uVar6 = local_8;
    }
  }
  goto LAB_0055526f;
  while (pwVar10 = local_1c, local_14 < local_1c) {
LAB_00555306:
    local_1c = (wchar_t *)((int)pwVar10 + -1);
    iVar5 = isprint((int)*(char *)local_1c);
    if (iVar5 != 0) break;
  }
LAB_00555322:
  *(char *)pwVar10 = '\0';
  FID_conflict__StringCchCopyA_12(*piVar1 + 0xea90,60000,local_14);
  local_10 = 3;
LAB_0055534b:
  FUN_005430c2(local_14);
  uVar6 = local_8;
LAB_0055526f:
  local_8 = uVar6;
  param_1[0x11] = local_10;
  if ((local_10 == 1) || (local_8 != 0x8000000a)) {
    if (local_8 != 0x8000000a) {
      FUN_005430c2(param_1[1]);
      param_1[1] = 0;
    }
    LeaveCriticalSection(local_20);
    return local_8;
  }
  goto LAB_00554e6f;
}

