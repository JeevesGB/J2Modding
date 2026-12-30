// FUN_007859fd at 007859fd

char * FUN_007859fd(undefined4 param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  char *_Format;
  undefined4 uVar5;
  
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = FUN_005d89e0(param_2,&DAT_00c76890);
  if (iVar4 == 0) {
    iVar4 = FUN_005d89e0(param_2,&DAT_00c61154);
    if (iVar4 == 0) {
      iVar4 = FUN_005d89e0(param_2,&DAT_00c7688c);
      if (iVar4 == 0) {
        bVar2 = true;
        uVar5 = 0x276;
        iVar4 = 5 - (int)(param_2 + 1);
        goto LAB_00785a5c;
      }
    }
  }
  bVar2 = false;
  uVar5 = 0x279;
  iVar4 = 1 - (int)(param_2 + 1);
LAB_00785a5c:
  pcVar3 = (char *)FUN_007635ad(pcVar3 + iVar4,s___crypto_dso_dso_win32_c_00c87c0c,uVar5);
  if (pcVar3 == (char *)0x0) {
    FUN_00762a94(0x25,0x7d,0x6d,s___crypto_dso_dso_win32_c_00c87c0c,0x27d);
    pcVar3 = (char *)0x0;
  }
  else {
    if (bVar2) {
      _Format = s__s_dll_00c87c34;
    }
    else {
      _Format = &DAT_00c6691c;
    }
    _sprintf(pcVar3,_Format,param_2);
  }
  return pcVar3;
}

