// FUN_007f741c at 007f741c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007f741c(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_2970 [1024];
  char local_2570 [1024];
  char local_2170 [5120];
  undefined1 local_d70 [1024];
  char local_970 [1024];
  undefined1 local_570 [1024];
  undefined1 local_170 [256];
  undefined1 local_70 [64];
  char local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x7f7429;
  uVar5 = 0;
  iVar2 = FUN_007f7276(param_1,local_d70,local_570);
  if (iVar2 == 0) {
    return 0;
  }
  local_c = 0;
  pcVar3 = (char *)FUN_004df92b(&DAT_00c900a4);
  _sprintf(local_2570,pcVar3,local_570);
  iVar2 = (*DAT_00cc7746)(0x80000002,local_2570,0,0x20019,&local_c);
  if (iVar2 != 0) {
    return 0;
  }
  local_1c = 0x10;
  uVar4 = FUN_004df92b(&DAT_00c90098);
  pcVar1 = DAT_00cc7742;
  iVar2 = (*DAT_00cc7742)(local_c,uVar4,0,0,local_30,&local_1c);
  if (iVar2 != 0) goto LAB_007f781f;
  pcVar3 = (char *)FUN_004df92b(&DAT_00c9008c);
  iVar2 = _strcmp(local_30,pcVar3);
  if (iVar2 != 0) goto LAB_007f781f;
  local_20 = 0x40;
  uVar5 = FUN_004df92b(&DAT_00c90068);
  (*pcVar1)(local_c,uVar5,0,0,local_70,&local_20);
  *(undefined1 *)(param_2 + 0x180) = local_70[0];
  local_14 = 0x80;
  uVar5 = FUN_004df92b(&DAT_00c90058);
  (*pcVar1)(local_c,uVar5,0,0,param_2,&local_14);
  local_14 = 0x80;
  uVar5 = FUN_004df92b(&DAT_00c90044);
  (*pcVar1)(local_c,uVar5,0,0,param_2 + 0x80,&local_14);
  local_14 = 0x80;
  uVar5 = FUN_004df92b(&DAT_00c90030);
  (*pcVar1)(local_c,uVar5,0,0,param_2 + 0x100,&local_14);
  FUN_005d8620(local_170,local_570);
  iVar2 = FUN_007f7276(local_d70,local_d70,local_570);
  if (iVar2 == 0) {
    *(undefined4 *)(param_2 + 0x789) = 1;
    iVar2 = FUN_007f7381(local_170,local_570);
    if (iVar2 != 0) goto LAB_007f75f8;
  }
  else {
LAB_007f75f8:
    pcVar3 = (char *)FUN_004df92b(&DAT_00c900a4);
    _sprintf(local_2170,pcVar3,local_570);
    iVar2 = (*DAT_00cc7746)(0x80000002,local_2170,0,0x20019,&local_18);
    if (iVar2 == 0) {
      local_8 = 0x100;
      uVar5 = FUN_004df92b(&DAT_00c90098);
      (*pcVar1)(local_18,uVar5,0,0,param_2 + 0x281,&local_8);
      local_8 = 0x400;
      uVar5 = FUN_004df92b(&DAT_00c90020);
      (*pcVar1)(local_18,uVar5,0,0,param_2 + 0x181,&local_8);
      local_8 = 0x100;
      uVar5 = FUN_004df92b(&DAT_00c90014);
      (*pcVar1)(local_18,uVar5,0,0,local_2970,&local_8);
      local_10 = 0;
      pcVar3 = (char *)FUN_004df92b(&DAT_00c8ffe4);
      _sprintf(local_2170,pcVar3,local_2970);
      iVar2 = (*DAT_00cc7746)(0x80000002,local_2170,0,0x20019,&local_10);
      if (iVar2 == 0) {
        local_8 = 0x100;
        uVar5 = FUN_004df92b(&DAT_00c8ffd4);
        (*pcVar1)(local_10,uVar5,0,0,param_2 + 0x381,&local_8);
        local_8 = 0x100;
        uVar5 = FUN_004df92b(&DAT_00c8ffc8);
        (*pcVar1)(local_10,uVar5,0,0,param_2 + 0x581,&local_8);
        local_8 = 0x100;
        uVar5 = FUN_004df92b(&DAT_00c8ffb8);
        (*pcVar1)(local_10,uVar5,0,0,param_2 + 0x681,&local_8);
        (*DAT_00cc773e)(local_10);
      }
      (*DAT_00cc773e)(local_18);
    }
    _memset(local_970,0,0x400);
    *(undefined4 *)(param_2 + 0x781) = 0;
    while( true ) {
      pcVar3 = (char *)FUN_004df92b(&DAT_00c8ff80);
      iVar2 = _strcmp(local_970,pcVar3);
      if ((iVar2 == 0) || (iVar2 = FUN_007f7276(local_d70,local_970,local_570), iVar2 == 0)) break;
      *(int *)(param_2 + 0x781) = *(int *)(param_2 + 0x781) + 1;
      FUN_005d8620(local_d70,local_970);
    }
  }
  uVar5 = 1;
LAB_007f781f:
  (*DAT_00cc773e)(local_c);
  return uVar5;
}

