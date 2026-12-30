// FUN_00992f2a at 00992f2a

void FUN_00992f2a(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  undefined1 local_47c [4];
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  uint local_46c;
  undefined4 local_468;
  int local_464;
  uint local_460;
  int local_45c;
  undefined4 local_458 [20];
  undefined4 local_408;
  undefined4 local_404;
  CHAR local_300 [12];
  char local_2f4 [36];
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_45c = -1;
  local_468 = param_3;
  local_470 = param_4;
  local_478 = 0;
  local_474 = 0;
  local_460 = 0x80070002;
  local_464 = 0;
  local_404 = 0x20000;
  local_2c8 = 0xfffe07d1;
  local_2d0 = 0;
  local_2cc = 0;
  iVar1 = FUN_00559ec9(0x20000,0,1,local_47c,&local_45c);
  if (iVar1 == 0) {
    while ((iVar1 = FUN_00538ebc(local_45c,0,local_458,0x50,&local_464,0), iVar1 == 0 &&
           (local_464 != 0))) {
      local_408 = local_458[0];
      local_46c = 0;
      do {
        if (local_46c == 1) {
          FUN_00547ca0(local_300,0x2a,"%08x%04x.GamerPicture",param_1,param_2);
        }
        else {
          FUN_00547ca0(local_300,0x2a,&DAT_00460944,param_1);
        }
        iVar1 = FUN_0055a424(local_468,&local_408,3,0,0,0,local_478,local_474,0);
        if ((iVar1 == 0) || (iVar1 == 0xb7)) {
          uVar2 = FUN_0055b645(local_470,local_210);
          if (uVar2 != 0) {
            local_460 = uVar2 | 0x10000000;
            goto LAB_0099320c;
          }
          DVar3 = GetFileAttributesW(local_210);
          if (DVar3 != 0xffffffff) goto LAB_009931dd;
          FUN_0055a02e(local_468,0);
        }
        local_46c = local_46c + 1;
      } while (local_46c < 2);
    }
  }
  if (local_45c != -1) {
    Ordinal_5251(local_45c);
    local_45c = -1;
  }
  iVar1 = FUN_00559d52(0,0,0,0x20000,param_1,0,1,local_47c,&local_45c);
  local_2c8 = param_1;
  if (iVar1 == 0) {
LAB_00993113:
    iVar1 = FUN_00538ebc(local_45c,0x80,&local_408,0x1f8,&local_464,0);
    if ((iVar1 == 0) && (local_464 != 0)) {
      iVar1 = lstrlenA(local_300);
      if (0xc < iVar1) goto code_r0x0099315d;
      goto LAB_00993171;
    }
  }
  if (local_45c == -1) goto LAB_00993220;
  Ordinal_5251(local_45c);
  local_45c = -1;
LAB_0099320c:
  if (local_45c != -1) {
    Ordinal_5251(local_45c);
  }
LAB_00993220:
  FUN_0045228a();
  return;
code_r0x0099315d:
  iVar1 = 0xe;
  bVar6 = true;
  pcVar4 = local_2f4;
  pcVar5 = ".GamerPicture";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (!bVar6) {
LAB_00993171:
    iVar1 = FUN_0055a424(local_468,&local_408,3,0,0,0,local_478,local_474,0);
    if ((iVar1 == 0) || (iVar1 == 0xb7)) {
      iVar1 = FUN_0055b645(local_470,local_210);
      if (iVar1 != 0) {
        local_460 = 0x80070057;
        goto LAB_0099320c;
      }
      DVar3 = GetFileAttributesW(local_210);
      if (DVar3 != 0xffffffff) goto LAB_009931dd;
      FUN_0055a02e(local_468,0);
    }
  }
  goto LAB_00993113;
LAB_009931dd:
  local_460 = 0;
  goto LAB_0099320c;
}

