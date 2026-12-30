// FUN_0054ffe3 at 0054ffe3

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0054ffe3(undefined4 param_1,int param_2,void *param_3,undefined4 param_4,size_t param_5,
                 uint param_6,byte param_7,int param_8,undefined4 *param_9)

{
  LARGE_INTEGER liDistanceToMove;
  LARGE_INTEGER liDistanceToMove_00;
  size_t sVar1;
  int iVar2;
  BOOL BVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  DWORD unaff_EDI;
  undefined4 uVar6;
  undefined4 *puVar7;
  HANDLE hFile;
  undefined4 local_17ec;
  undefined2 *local_17e8;
  undefined4 local_17e4;
  int local_17e0;
  undefined4 local_17dc;
  undefined4 *local_17d8;
  int local_17d4;
  int local_17d0;
  uint local_17cc;
  int local_17c8;
  undefined2 local_17c4;
  undefined2 local_17c2;
  undefined1 *local_17c0;
  uint local_17bc;
  uint local_17b8;
  int local_17b4;
  size_t local_17b0;
  undefined4 local_17ac;
  size_t local_17a8;
  HANDLE local_17a4;
  undefined4 *local_17a0;
  undefined4 local_179c [139];
  undefined4 local_1570;
  undefined4 local_156c;
  int local_145c;
  undefined1 local_1458 [4096];
  WCHAR local_458 [260];
  undefined1 local_250 [520];
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_17a4 = (HANDLE)0xffffffff;
  local_17d0 = param_2;
  local_17dc = param_4;
  local_17c8 = *(int *)((int)param_3 + 0xc);
  local_17d8 = param_9;
  local_17cc = *(uint *)((int)param_3 + 8);
  local_17a0 = (undefined4 *)0x0;
  local_17b4 = 0;
  local_17d4 = 0;
  if (local_17cc == 0 && local_17c8 == 0) {
    local_17cc = 0xfffff000;
    local_17c8 = 0;
  }
  local_17b0 = (param_5 + 0xa719 & 0xfffff000) - (param_5 + 0x971a);
  local_17c4 = 0;
  local_17c2 = 0x208;
  local_17c0 = local_250;
  iVar2 = FUN_0054dc09(param_1,&local_17c4);
  if (-1 < iVar2) {
    local_17ac = 0;
    local_17a8 = 0;
    local_17e0 = param_5 + 0x971a;
    local_17bc = local_17b0 + local_17e0 + *(uint *)((int)param_3 + 8);
    local_17b8 = *(int *)((int)param_3 + 0xc) +
                 (uint)CARRY4(local_17b0 + local_17e0,*(uint *)((int)param_3 + 8));
    if (local_17d0 == -1) {
      FUN_0054d534();
      local_17e8 = &local_17c4;
      local_17d4 = 1;
      local_17ec = 0;
      local_17e4 = 0x40;
      iVar2 = FUN_0054982b(&local_17a4,0xc0000000,&local_17ec,&local_17ac,&local_17bc,0x80,1,
                           (param_6 & 0x10000 | 0x20000) >> 0x10,0x60);
      if (iVar2 < 0) {
LAB_0055033b:
        FUN_0054d47f(iVar2);
      }
      else {
LAB_00550180:
        if ((*(int *)((int)param_3 + 8) == 0 && *(int *)((int)param_3 + 0xc) == 0) ||
           (((liDistanceToMove.s.HighPart = 0, liDistanceToMove.s.LowPart = local_17b8,
             hFile = local_17a4,
             BVar3 = SetFilePointerEx(local_17a4,liDistanceToMove,(PLARGE_INTEGER)0x1,unaff_EDI),
             BVar3 != 0 && (BVar3 = SetEndOfFile(local_17a4), BVar3 != 0)) &&
            (liDistanceToMove_00.s.HighPart = -(local_17b8 + (local_17bc != 0)),
            liDistanceToMove_00.s.LowPart = -local_17bc,
            BVar3 = SetFilePointerEx(hFile,liDistanceToMove_00,(PLARGE_INTEGER)0x0,1), BVar3 != 0)))
           ) {
          memset(local_179c,0,0x344);
          local_1570 = 0xffffffff;
          local_156c = 0xffffffff;
          local_145c = local_17e0;
          local_17ac = 0;
          local_17a8 = 0;
          local_179c[0] = 0x434f4e20;
          iVar2 = FUN_005499a6(local_17a4,0,0,0,&local_17ac,local_179c,0x344,0);
          if (iVar2 < 0) goto LAB_0055033b;
          if (local_17a8 == 0x344) {
            local_17ac = 0;
            local_17a8 = 0;
            iVar2 = FUN_005499a6(local_17a4,0,0,0,&local_17ac,param_3,0x93d6,0);
            if (iVar2 < 0) goto LAB_0055033b;
            if (local_17a8 == 0x93d6) {
              if (param_5 != 0) {
                local_17ac = 0;
                local_17a8 = 0;
                iVar2 = FUN_005499a6(local_17a4,0,0,0,&local_17ac,local_17dc,param_5,0);
                if (iVar2 < 0) goto LAB_0055033b;
                if (local_17a8 != param_5) goto LAB_00550419;
              }
              if (local_17b0 != 0) {
                memset(local_1458,0,local_17b0);
                sVar1 = local_17b0;
                local_17ac = 0;
                local_17a8 = 0;
                iVar2 = FUN_005499a6(local_17a4,0,0,0,&local_17ac,local_1458,local_17b0,0);
                if (iVar2 < 0) goto LAB_0055033b;
                if (local_17a8 != sVar1) goto LAB_00550419;
              }
              FUN_0054f501(local_250,local_48,0x40);
              local_17b8 = local_17c8 + (uint)(0xfff00000 < local_17cc);
              local_17bc = local_17cc + 0xfffff & 0xfff00000;
              FUN_009757fe(&local_17c4,local_48);
              if (param_7 < 5) {
                param_7 = 5;
              }
              uVar6 = 0x10000000;
              FUN_00547355();
              if ((param_6 & 1) != 0) {
                uVar6 = 0x14000000;
              }
              iVar2 = FUN_00543057(uVar6,(uint)param_7 << 0xc,&local_17b4);
              if (-1 < iVar2) {
                iVar2 = FUN_0055b645(local_48,local_458);
                if (iVar2 == 0) {
                  SHCreateDirectoryExW((HWND)0x0,local_458,(SECURITY_ATTRIBUTES *)0x0);
                }
                iVar2 = FUN_00543057(0x14000000,0x98a4,&local_17a0);
                if (-1 < iVar2) {
                  *local_17a0 = 0;
                  local_17a0[1] = local_17b4;
                  if ((param_8 == 0) || (iVar2 = FUN_0054d5db(param_8), iVar2 < 0)) {
                    local_17a0[0x25d6] = 0;
                  }
                  else {
                    local_17a0[0x25d6] = param_8;
                  }
                  puVar5 = local_17a0 + 2;
                  local_17a0[3] = puVar5;
                  *puVar5 = puVar5;
                  local_17a0[4] = param_6 & 3;
                  local_17a0[5] = local_17a4;
                  local_17a0[6] = 1;
                  InitializeCriticalSection((LPCRITICAL_SECTION)(local_17a0 + 7));
                  puVar5 = local_179c;
                  puVar7 = local_17a0 + 0xd;
                  for (iVar2 = 0xd1; iVar2 != 0; iVar2 = iVar2 + -1) {
                    *puVar7 = *puVar5;
                    puVar5 = puVar5 + 1;
                    puVar7 = puVar7 + 1;
                  }
                  memcpy(local_17a0 + 0xde,param_3,0x93d6);
                  iVar2 = FID_conflict__StringCchCopyA_12(local_17a0 + 0x25e7,0x104,local_250);
                  if (iVar2 == 0) {
                    FID_conflict__StringCchCopyA_12(local_17a0 + 0x25d7,0x40,local_48);
                  }
                  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
                  iVar2 = FUN_0054f60f(local_17a0 + 0x25e7,local_48);
                  ppuVar4 = (undefined **)PTR_LOOP_00a62b2c;
                  if (iVar2 != 0) {
                    for (; ppuVar4 != &PTR_LOOP_00a62b2c; ppuVar4 = (undefined **)*ppuVar4) {
                      iVar2 = _stricmp((char *)(ppuVar4 + 0x25d5),local_48);
                      if (iVar2 == 0) {
                        ppuVar4[4] = ppuVar4[4] + 1;
                        break;
                      }
                    }
                  }
                  puVar5 = local_17a0 + 2;
                  *puVar5 = &PTR_LOOP_00a62b2c;
                  local_17a0[3] = PTR_LOOP_00a62b30;
                  *(undefined4 **)PTR_LOOP_00a62b30 = puVar5;
                  PTR_LOOP_00a62b30 = (undefined *)puVar5;
                  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
                  *local_17d8 = local_17a0;
                  goto LAB_005505d7;
                }
              }
            }
          }
        }
        else {
          GetLastError();
        }
      }
    }
    else {
      iVar2 = FUN_0054de31(local_17d0,&local_17a4);
      if (-1 < iVar2) goto LAB_00550180;
    }
  }
LAB_00550419:
  if (local_17a0 != (undefined4 *)0x0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(local_17a0 + 7));
  }
  if (local_17a4 != (HANDLE)0xffffffff) {
    Ordinal_5251(local_17a4);
  }
  if (local_17b4 != 0) {
    FUN_005430c2(local_17b4);
  }
LAB_005505d7:
  if (local_17d4 != 0) {
    FUN_0054d546();
  }
  local_17ec = 0x5505f3;
  FUN_0045228a();
  return;
}

