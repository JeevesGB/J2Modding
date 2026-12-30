// Ordinal_5371 at 004e3a6b

int Ordinal_5371(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
                    /* 0xe3a6b  5371   */
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_0053bdeb(param_1,2,&local_14);
  if (iVar1 < 0) {
    iVar1 = FUN_004d5115(iVar1);
  }
  else {
    iVar1 = FUN_00538917(param_1,0xfc,0x58042,0x58043,0x18,param_2,0,&local_8);
    if ((iVar1 == 0) && (iVar1 = FUN_00538e9d(local_8,&local_c), iVar1 == 0)) {
      if (param_3 != (int *)0x0) {
        *param_3 = param_2 * 8 + 0x110;
      }
      *(undefined4 *)(local_c + 0x18) = local_14;
      *(undefined4 *)(local_c + 0x1c) = local_10;
      iVar1 = param_2 * 8 + 0x114;
      *(undefined4 *)(local_c + 0x20) = 0;
      *(undefined4 *)(local_c + 0x24) = 0;
      *(int *)(local_c + 0x28) = iVar1;
      iVar1 = FUN_00543057(0x18000000,iVar1,local_c + 0x2c);
      if (iVar1 < 0) {
        iVar1 = 8;
      }
      else {
        *param_4 = local_8;
        local_8 = 0;
        iVar1 = 0;
      }
    }
  }
  if (local_8 != 0) {
    Ordinal_5251(local_8);
  }
  if (local_c != 0) {
    FUN_004fe720(local_c);
  }
  return iVar1;
}

