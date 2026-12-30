// FUN_004ee7aa at 004ee7aa

undefined4 FUN_004ee7aa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  bool bVar4;
  undefined1 local_a4 [72];
  undefined4 local_5c;
  undefined4 local_58;
  int local_4c;
  char *local_48;
  undefined1 local_44 [32];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  LPCVOID local_8;
  
  local_c = 0;
  local_8 = (LPCVOID)0x0;
  iVar1 = FUN_005602c6(2,param_3,&local_c,0);
  if (iVar1 != 0) {
    return 0x80004005;
  }
  iVar1 = FUN_008c940d(local_8,local_c,0,0,DAT_00a6e038,0,&local_4c);
  if ((iVar1 == 0) && (iVar1 = 9, local_4c == 9)) {
    bVar4 = true;
    pcVar3 = &DAT_004028a8;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar3 == *local_48;
      pcVar3 = pcVar3 + 1;
      local_48 = local_48 + 1;
    } while (bVar4);
    if ((bVar4) && (iVar1 = FUN_0056020d(local_44,local_a4), 0 < iVar1)) {
      local_10 = param_1;
      local_14 = param_2;
      local_1c = local_5c;
      local_18 = local_58;
      uVar2 = FUN_004eddea(&local_14,&local_1c,local_24);
      goto LAB_004ee851;
    }
  }
  uVar2 = 0x80004005;
LAB_004ee851:
  UnmapViewOfFile(local_8);
  return uVar2;
}

