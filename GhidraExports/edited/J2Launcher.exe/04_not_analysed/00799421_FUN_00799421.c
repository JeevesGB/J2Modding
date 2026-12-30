// FUN_00799421 at 00799421

void FUN_00799421(undefined4 *param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
  local_34 = 0x30;
  local_30 = 0x40;
  local_2c = DAT_00cc77e6;
  local_28 = 0;
  local_24 = 0x1e;
  local_20 = (*DAT_00cc74e6)(0);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = s_SonyDADC_SecuROM_00c891e8;
  local_8 = 0;
  sVar1 = (*DAT_00cc77e2)(&local_34);
  if (param_2 != (short *)0x0) {
    *param_2 = sVar1;
  }
  if (sVar1 != 0) {
    uVar2 = (*DAT_00cc785a)(0,local_20,0);
    iVar3 = (*DAT_00cc77de)(0,sVar1,s_SonyDADC_SecuROM_00c891e8,&LAB_00cf0000,0,0,0,0,uVar2);
    if (iVar3 != 0) {
      if (param_1 == (undefined4 *)0x0) {
        return;
      }
      *param_1 = 0;
      return;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 1;
  }
  (*DAT_00cc77da)();
  return;
}

