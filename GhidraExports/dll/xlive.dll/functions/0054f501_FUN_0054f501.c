// FUN_0054f501 at 0054f501

void FUN_0054f501(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint local_470;
  char local_46c [520];
  char local_264 [520];
  char local_5c [64];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_470 = 0;
  if (*param_1 != '\0') {
    pcVar5 = param_1;
    do {
      iVar2 = tolower((int)*pcVar5);
      local_470 = local_470 + 1;
      pcVar5[(int)(local_264 + -(int)param_1)] = (char)iVar2;
      pcVar5 = pcVar5 + 1;
      if (0x206 < local_470) break;
    } while (*pcVar5 != '\0');
  }
  local_264[local_470] = '\0';
  pcVar5 = local_264;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004f783e(local_264,(int)pcVar5 - (int)(local_264 + 1),&local_1c);
  lVar3 = StringCbPrintfA(local_46c,0x208,"%s_MountPt",param_1);
  if ((lVar3 == 0) &&
     (lVar3 = StringCbPrintfA(local_5c,0x40,"Package_%.16I64X%.16I64X",local_1c,local_18,local_14,
                              local_10), lVar3 == 0)) {
    uVar4 = FUN_00543219(local_5c,local_46c);
    iVar2 = FUN_0054d47f(uVar4);
    if (iVar2 == 0) {
      FID_conflict__StringCchCopyA_12(param_2,param_3,local_5c);
    }
  }
  FUN_0045228a();
  return;
}

