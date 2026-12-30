// FUN_007f6c7e at 007f6c7e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007f6c7e(undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *_Format;
  undefined1 local_1614 [4096];
  char local_614 [1024];
  char local_214 [512];
  undefined4 local_14;
  ushort *local_10;
  void *local_c;
  size_t local_8;
  
  local_8 = 0x7f6c8b;
  local_14 = 0;
  iVar1 = FUN_008371c4(param_1,&local_14);
  if (0 < iVar1) {
    iVar1 = FUN_008371be(param_1,0,0x1000,local_1614);
    if (iVar1 == 0) {
      local_c = (void *)0x1000;
      iVar1 = FUN_007f6b31(param_1,&local_c,local_1614);
      if (iVar1 == 0) {
        return 0;
      }
    }
    local_8 = 4;
    uVar2 = FUN_004df92b(&DAT_00c61010);
    iVar1 = FUN_008371b8(local_1614,uVar2,&local_10,&local_8);
    if (iVar1 != 0) {
      _Format = (char *)FUN_004df92b(&DAT_00c8ff60);
      _sprintf(local_214,_Format,(uint)*local_10,(uint)local_10[1]);
      local_8 = 0;
      uVar2 = FUN_004df92b(&DAT_00c8ff50);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620(param_2,&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy(param_2,local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8ff40);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0x100),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0x100),local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8ff2c);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0x200),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0x200),local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8ff1c);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0x300),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0x300),local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8ff08);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0x400),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0x400),local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8fef4);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0x500),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0x500),local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8fee0);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0x600),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0x600),local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8fec8);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0x700),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0x700),local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8feb4);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0x800),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0x800),local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8fea4);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0x900),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0x900),local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8fe90);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0xa00),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0xa00),local_c,local_8);
      }
      uVar2 = FUN_004df92b(&DAT_00c8fe7c);
      _sprintf(local_614,s__s__s_00c6315c,local_214,uVar2);
      iVar1 = FUN_008371b8(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_005d8620((void *)((int)param_2 + 0xb00),&DAT_00c600fd);
      }
      else {
        FID_conflict__memcpy((void *)((int)param_2 + 0xb00),local_c,local_8);
      }
      return 1;
    }
  }
  return 0;
}

