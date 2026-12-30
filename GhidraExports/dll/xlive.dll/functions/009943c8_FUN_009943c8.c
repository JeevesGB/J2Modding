// FUN_009943c8 at 009943c8

void FUN_009943c8(undefined4 *param_1,uint param_2,undefined4 param_3,LPVOID param_4,DWORD param_5,
                 DWORD param_6,undefined4 param_7,int param_8)

{
  undefined4 *puVar1;
  char cVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  LPVOID pvVar6;
  HANDLE hFile;
  BOOL BVar7;
  int iVar8;
  undefined4 local_a40;
  DWORD local_a3c;
  undefined4 local_a38;
  undefined4 local_a34;
  int local_a30;
  DWORD local_a2c;
  undefined4 local_a28;
  LPVOID local_a24;
  LPCSTR local_a20;
  char *local_a1c;
  undefined4 *local_a18;
  DWORD local_a14;
  LPVOID local_a10;
  char local_a0c;
  char local_a0b;
  char local_a0a;
  char local_a09;
  DWORD local_a08;
  char *local_a04;
  undefined4 local_a00;
  undefined2 local_9fc [128];
  undefined1 local_8fc [48];
  undefined4 local_8cc;
  undefined4 local_8c8;
  undefined4 local_8c4;
  undefined1 local_7b4 [120];
  undefined1 local_73c;
  undefined1 local_73b [258];
  undefined1 local_639;
  WCHAR local_638;
  undefined1 local_636 [518];
  WCHAR local_430;
  undefined1 local_42e [518];
  undefined1 local_228;
  undefined1 local_227 [258];
  undefined1 local_125;
  undefined1 local_124;
  undefined1 local_123 [258];
  undefined1 local_21;
  CHAR local_20 [16];
  uint local_10;
  undefined2 uStack_c;
  undefined1 uStack_a;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_a18 = param_1;
  local_a3c = param_6;
  local_a2c = param_2 & 0xf;
  local_a24 = param_4;
  local_a08 = 0;
  if ((param_4 != (LPVOID)0x0) || (local_a0a = '\x01', (param_2 & 0x40) != 0)) {
    local_a0a = '\0';
  }
  local_a30 = CONCAT31(local_a30._1_3_,local_a2c == 1);
  local_20[0] = '\0';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = 0;
  local_a0b = '\0';
  local_228 = 0;
  memset(local_227,0,0x103);
  local_a10 = (LPVOID)0x0;
  local_a14 = 0;
  local_a0c = '\0';
  local_a28 = 0;
  local_a34 = 0;
  local_a40 = 0;
  local_a09 = '\0';
  FUN_0099846a();
  FUN_00998740(local_a30,param_3);
  if (param_8 == 0) {
    cVar2 = FUN_0099854f(local_a30);
    if (cVar2 != '\0') {
      local_a09 = '\x01';
    }
  }
  else {
    FUN_0099806b(&local_a28,&local_a34,&local_a40);
  }
  if ((local_a24 != (LPVOID)0x0) || (local_a0a != '\0')) {
LAB_00994521:
    DVar3 = GetCurrentThreadId();
    FUN_00547ca0(local_20,0x10,"xgi%08x",DVar3);
    local_a30 = lstrlenA(local_20);
    local_a08 = FUN_00986ec5(&local_a38);
    if ((int)local_a08 < 0) goto LAB_00994fc8;
    local_10 = (uint)(local_a08 != 1);
    if (param_8 == 0) {
      uVar4 = FUN_0053db81(*local_a18,local_a18[1],local_20,0,&local_a04);
    }
    else {
      uVar4 = FUN_0053d94f(*local_a18,local_a18[1],local_7b4,&local_a1c);
      if (uVar4 == 0) {
        local_a04 = local_a1c;
        local_a00 = 0x20000;
        FUN_00547ca0(local_8fc,0x2a,&DAT_00460944,local_a28);
        local_a20 = (LPCSTR)0x80;
        local_a08 = FUN_0098a0fb(local_a18[4],local_a28,0x8000,0,local_9fc,&local_a20);
        if ((int)local_a08 < 0) {
          local_9fc[0] = 0;
        }
        local_8cc = 0;
        local_8c8 = 0;
        local_8c4 = 0xfffe07d1;
        uVar4 = FUN_0055a424(local_20,&local_a04,4,0,0,0,0,0,0);
      }
    }
    if (local_10 != 0) {
      FUN_00986f39(local_a38);
    }
    if (uVar4 != 0) {
      local_a08 = uVar4;
      if (0 < (int)uVar4) {
        local_a08 = uVar4 & 0xffff | 0x80070000;
      }
      goto LAB_00994fc8;
    }
    local_a0c = '\x01';
    if ((local_a24 == (LPVOID)0x0) && (local_a0a == '\0')) goto LAB_0099494b;
    if (local_a09 == '\0') {
      if (local_a2c == 1) {
        local_a20 = "tile_64.png";
        local_a1c = "tile_32.png";
        goto LAB_00994738;
      }
      if (local_a2c == 2) {
        local_a20 = "pp_64.png";
        local_a1c = "pp_32.png";
        goto LAB_00994738;
      }
    }
    else {
      local_a20 = "avtr_64.png";
      local_a1c = "avtr_32.png";
LAB_00994738:
      local_10 = lstrlenA(local_a20);
      iVar8 = lstrlenA(":\\");
      if ((iVar8 + local_10 + local_a30 < 0x105) &&
         (iVar8 = lstrlenA(":\\64_.png"), (uint)(iVar8 + 0x19 + local_a30) < 0x105)) {
        if (param_8 == 0) {
          FUN_00547ca0(&local_228,0x104,&DAT_00460964,local_20,local_a20);
        }
        else {
          FUN_00547ca0(&local_228,0x104,"%s:\\64_%08x%08x%08x.png",local_20,local_a28,local_a34,
                       local_a40);
        }
        if (local_a0a == '\0') {
          local_a08 = FUN_00992e8d(&local_228,local_a24,param_5);
          if ((int)local_a08 < 0) goto LAB_00994fc8;
        }
        else {
          local_430 = L'\0';
          memset(local_42e,0,0x206);
          iVar8 = FUN_0055b645(&local_228,&local_430);
          if (iVar8 == 0) {
            DeleteFileW(&local_430);
          }
        }
        local_10 = lstrlenA(local_a1c);
        iVar5 = lstrlenA(":\\");
        iVar8 = local_a30;
        if ((iVar5 + local_10 + local_a30 < 0x105) &&
           (iVar5 = lstrlenA(":\\32_.png"), (uint)(iVar5 + 0x19 + iVar8) < 0x105)) {
          if (param_8 == 0) {
            FUN_00547ca0(&local_228,0x104,&DAT_00460964,local_20,local_a1c);
          }
          else {
            FUN_00547ca0(&local_228,0x104,"%s:\\32_%08x%08x%08x.png",local_20,local_a28,local_a34,
                         local_a40);
          }
          if (local_a0a == '\0') {
            local_a08 = FUN_00992e8d(&local_228,local_a3c,param_7);
            if ((int)local_a08 < 0) goto LAB_00994fc8;
          }
          else {
            local_430 = L'\0';
            memset(local_42e,0,0x206);
            iVar8 = FUN_0055b645(&local_228,&local_430);
            if (iVar8 == 0) {
              DeleteFileW(&local_430);
            }
          }
          if ((local_a24 == (LPVOID)0x0) || (local_a2c != 1)) goto LAB_0099494b;
          goto LAB_00994962;
        }
      }
    }
    local_a08 = 0x80070057;
    goto LAB_00994fc8;
  }
  if (local_a09 != '\0') {
    if ((param_2 & 0x40) != 0) goto LAB_00994521;
LAB_0099494b:
    if ((local_a09 != '\0') && ((param_2 & 0x10) != 0)) {
LAB_00994962:
      if (param_8 != 0) {
        local_a14 = 0x4000;
        pvVar6 = (LPVOID)FUN_00543191(0x4000);
        local_a10 = pvVar6;
        if ((pvVar6 != (LPVOID)0x0) &&
           (local_a08 = FUN_00986e3f(1,local_a28,0x8000,0,local_a18[4],pvVar6,&local_a14),
           (int)local_a08 < 0)) {
          FUN_005431b5(pvVar6);
          local_a10 = (LPVOID)0x0;
          local_a08 = 0;
        }
      }
      if ((local_a09 != '\0') && ((param_2 & 0x40) != 0)) {
        local_a2c = 0;
        local_a3c = 0;
        FUN_00547ca0(&local_228,0x104,&DAT_00460964,local_20,"avtr_64.png");
        local_125 = 0;
        hFile = (HANDLE)FUN_0055b813(&local_228,0x80000000,1,0,3,0,0);
        if (hFile != (HANDLE)0xffffffff) {
          DVar3 = GetFileSize(hFile,&local_a2c);
          if ((((local_a2c == 0) && (DVar3 != 0xffffffff)) && (DVar3 < 0x4001)) &&
             ((local_a14 = DVar3, local_a10 = (LPVOID)FUN_00543191(DVar3), local_a10 != (LPVOID)0x0
              && (BVar7 = ReadFile(hFile,local_a10,local_a14,&local_a3c,(LPOVERLAPPED)0x0),
                 BVar7 == 0)))) {
            FUN_005431b5(local_a10);
            local_a10 = (LPVOID)0x0;
            local_a14 = 0;
          }
          Ordinal_5251(hFile);
        }
      }
      if (local_a10 == (LPVOID)0x0) {
        local_a10 = local_a24;
        local_a14 = param_5;
        if (local_a24 == (LPVOID)0x0) goto LAB_00994aec;
      }
      if (local_a14 != 0) {
        FUN_0055a21b(&local_a04,local_a10,local_a14,0);
      }
    }
  }
LAB_00994aec:
  if (param_8 != 0) goto LAB_00994fc8;
  local_124 = 0;
  memset(local_123,0,0x103);
  local_73c = 0;
  memset(local_73b,0,0x103);
  local_10 = 0x5c3a7325;
  uStack_c = 0x7325;
  uStack_a = 0;
  if ((param_2 & 0x10) != 0) {
    if (local_a09 != '\0') {
      memset(&local_124,0,0x104);
      memset(&local_73c,0,0x104);
      FUN_00547ca0(&local_124,0x104,&local_10,local_20,"avtr_64.png");
      FUN_00547ca0(&local_73c,0x104,&local_10,local_20,"tile_64.png");
      local_430 = L'\0';
      local_21 = 0;
      local_639 = 0;
      memset(local_42e,0,0x206);
      local_638 = L'\0';
      memset(local_636,0,0x206);
      uVar4 = FUN_0055b645(&local_124,&local_430);
      if ((uVar4 == 0) && (uVar4 = FUN_0055b645(&local_73c,&local_638), uVar4 == 0)) {
        BVar7 = CopyFileW(&local_430,&local_638,0);
        if ((BVar7 == 0) && (local_a08 = GetLastError(), 0 < (int)local_a08)) {
          local_a08 = local_a08 & 0xffff | 0x80070000;
        }
      }
      else {
        local_a08 = uVar4 | 0x10000000;
      }
      if ((int)local_a08 < 0) goto LAB_00994d87;
      memset(&local_124,0,0x104);
      memset(&local_73c,0,0x104);
      FUN_00547ca0(&local_124,0x104,&local_10,local_20,"avtr_32.png");
      FUN_00547ca0(&local_73c,0x104,&local_10,local_20,"tile_32.png");
      local_21 = 0;
      local_639 = 0;
      memset(&local_430,0,0x208);
      memset(&local_638,0,0x208);
      uVar4 = FUN_0055b645(&local_124,&local_430);
      if ((uVar4 == 0) && (uVar4 = FUN_0055b645(&local_73c,&local_638), uVar4 == 0)) {
        BVar7 = CopyFileW(&local_430,&local_638,0);
        if ((BVar7 == 0) && (local_a08 = GetLastError(), 0 < (int)local_a08)) {
          local_a08 = local_a08 & 0xffff | 0x80070000;
        }
      }
      else {
        local_a08 = uVar4 | 0x10000000;
      }
    }
    if ((-1 < (int)local_a08) && ((param_2 & 0x80) == 0)) {
      local_a08 = FUN_00998427(local_a18,1,param_3);
      if ((int)local_a08 < 0) goto LAB_00994fc8;
      local_a0b = '\x01';
    }
  }
LAB_00994d87:
  if ((param_2 & 0x20) != 0) {
    if (local_a09 != '\0') {
      memset(&local_124,0,0x104);
      memset(&local_73c,0,0x104);
      FUN_00547ca0(&local_124,0x104,&local_10,local_20,"avtr_64.png");
      FUN_00547ca0(&local_73c,0x104,&local_10,local_20,"pp_64.png");
      local_638 = L'\0';
      local_21 = 0;
      local_639 = 0;
      memset(local_636,0,0x206);
      local_430 = L'\0';
      memset(local_42e,0,0x206);
      uVar4 = FUN_0055b645(&local_124,&local_638);
      if ((uVar4 == 0) && (uVar4 = FUN_0055b645(&local_73c,&local_430), uVar4 == 0)) {
        BVar7 = CopyFileW(&local_638,&local_430,0);
        if ((BVar7 == 0) && (local_a08 = GetLastError(), 0 < (int)local_a08)) {
          local_a08 = local_a08 & 0xffff | 0x80070000;
        }
      }
      else {
        local_a08 = uVar4 | 0x10000000;
      }
      if ((int)local_a08 < 0) goto LAB_00994fc8;
      memset(&local_124,0,0x104);
      memset(&local_73c,0,0x104);
      FUN_00547ca0(&local_124,0x104,&local_10,local_20,"avtr_32.png");
      FUN_00547ca0(&local_73c,0x104,&local_10,local_20,"pp_32.png");
      local_21 = 0;
      local_639 = 0;
      memset(&local_638,0,0x208);
      memset(&local_430,0,0x208);
      uVar4 = FUN_0055b645(&local_124,&local_638);
      if ((uVar4 == 0) && (uVar4 = FUN_0055b645(&local_73c,&local_430), uVar4 == 0)) {
        BVar7 = CopyFileW(&local_638,&local_430,0);
        if ((BVar7 == 0) && (local_a08 = GetLastError(), 0 < (int)local_a08)) {
          local_a08 = local_a08 & 0xffff | 0x80070000;
        }
      }
      else {
        local_a08 = uVar4 | 0x10000000;
      }
    }
    if (((-1 < (int)local_a08) && ((param_2 & 0x80) == 0)) &&
       (local_a08 = FUN_00998427(local_a18,0,param_3), -1 < (int)local_a08)) {
      local_a0b = '\x01';
    }
  }
LAB_00994fc8:
  if (local_a10 != local_a24) {
    FUN_005431b5(local_a10);
  }
  if (((local_a0c != '\0') && (iVar8 = FUN_00986ec5(&local_a38), -1 < iVar8)) &&
     (FUN_0055a02e(local_20,0), iVar8 != 1)) {
    FUN_00986f39(local_a38);
  }
  puVar1 = local_a18;
  if (local_a0b != '\0') {
    FUN_005493af(0x8000000e,0xe,1 << ((byte)local_a18[4] & 0x1f));
    FUN_005091af(0xe,1 << ((byte)puVar1[4] & 0x1f));
  }
  FUN_0045228a();
  return;
}

