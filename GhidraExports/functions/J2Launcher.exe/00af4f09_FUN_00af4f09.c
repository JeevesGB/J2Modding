// FUN_00af4f09 at 00af4f09

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00af4f09(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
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
  
  local_8 = 0xaf4f16;
  uVar4 = 0;
  iVar1 = FUN_00af4d63(param_1,local_d70,local_570);
  if (iVar1 == 0) {
    return 0;
  }
  local_c = 0;
  pcVar2 = (char *)FUN_00af449d(&DAT_0041c550);
  _sprintf(local_2570,pcVar2,local_570);
  iVar1 = FUN_00688746(0x80000002,local_2570,0,0x20019,&local_c);
  if (iVar1 != 0) {
    return 0;
  }
  local_1c = 0x10;
  uVar3 = FUN_00af449d(&PTR_DAT_0041c544);
  iVar1 = FUN_0041f753(local_c,uVar3,0,0,local_30,&local_1c);
  if (iVar1 != 0) goto LAB_00af530c;
  pcVar2 = (char *)FUN_00af449d(&DAT_0041c538);
  iVar1 = _strcmp(local_30,pcVar2);
  if (iVar1 != 0) goto LAB_00af530c;
  local_20 = 0x40;
  uVar4 = FUN_00af449d(&DAT_0041c514);
  FUN_0041f753(local_c,uVar4,0,0,local_70,&local_20);
  *(undefined1 *)(param_2 + 0x180) = local_70[0];
  local_14 = 0x80;
  uVar4 = FUN_00af449d(&DAT_0041c504);
  FUN_0041f753(local_c,uVar4,0,0,param_2,&local_14);
  local_14 = 0x80;
  uVar4 = FUN_00af449d(&PTR_DAT_0041c4f0);
  FUN_0041f753(local_c,uVar4,0,0,param_2 + 0x80,&local_14);
  local_14 = 0x80;
  uVar4 = FUN_00af449d(&DAT_0041c4dc);
  FUN_0041f753(local_c,uVar4,0,0,param_2 + 0x100,&local_14);
  FUN_00af6704(local_170,local_570);
  iVar1 = FUN_00af4d63(local_d70,local_d70,local_570);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x789) = 1;
    iVar1 = FUN_00af4e6e(local_170,local_570);
    if (iVar1 != 0) goto LAB_00af50e5;
  }
  else {
LAB_00af50e5:
    pcVar2 = (char *)FUN_00af449d(&DAT_0041c550);
    _sprintf(local_2170,pcVar2,local_570);
    iVar1 = FUN_00688746(0x80000002,local_2170,0,0x20019,&local_18);
    if (iVar1 == 0) {
      local_8 = 0x100;
      uVar4 = FUN_00af449d(&PTR_DAT_0041c544);
      FUN_0041f753(local_18,uVar4,0,0,param_2 + 0x281,&local_8);
      local_8 = 0x400;
      uVar4 = FUN_00af449d(&PTR_DAT_0041c4cc);
      FUN_0041f753(local_18,uVar4,0,0,param_2 + 0x181,&local_8);
      local_8 = 0x100;
      uVar4 = FUN_00af449d(&PTR_DAT_0041c4c0);
      FUN_0041f753(local_18,uVar4,0,0,local_2970,&local_8);
      local_10 = 0;
      pcVar2 = (char *)FUN_00af449d(&PTR_DAT_0041c490);
      _sprintf(local_2170,pcVar2,local_2970);
      iVar1 = FUN_00688746(0x80000002,local_2170,0,0x20019,&local_10);
      if (iVar1 == 0) {
        local_8 = 0x100;
        uVar4 = FUN_00af449d(&DAT_0041c480);
        FUN_0041f753(local_10,uVar4,0,0,param_2 + 0x381,&local_8);
        local_8 = 0x100;
        uVar4 = FUN_00af449d(&PTR_DAT_0041c474);
        FUN_0041f753(local_10,uVar4,0,0,param_2 + 0x581,&local_8);
        local_8 = 0x100;
        uVar4 = FUN_00af449d(&DAT_0041c464);
        FUN_0041f753(local_10,uVar4,0,0,param_2 + 0x681,&local_8);
        FUN_0059dc95(local_10);
      }
      FUN_0059dc95(local_18);
    }
    _memset(local_970,0,0x400);
    *(undefined4 *)(param_2 + 0x781) = 0;
    while( true ) {
      pcVar2 = (char *)FUN_00af449d(&PTR_DAT_0041c428);
      iVar1 = _strcmp(local_970,pcVar2);
      if ((iVar1 == 0) || (iVar1 = FUN_00af4d63(local_d70,local_970,local_570), iVar1 == 0)) break;
      *(int *)(param_2 + 0x781) = *(int *)(param_2 + 0x781) + 1;
      FUN_00af6704(local_d70,local_970);
    }
  }
  uVar4 = 1;
LAB_00af530c:
  FUN_0059dc95(local_c);
  return uVar4;
}

