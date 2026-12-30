// FUN_004df83c at 004df83c

uint FUN_004df83c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if (param_4 < 8) {
    uVar2 = 0x7a;
  }
  else if (param_5 == (undefined4 *)0x0) {
    uVar2 = 0x57;
  }
  else {
    *param_5 = 0;
    param_5[1] = 0;
    iVar1 = FUN_0053bf9c(param_1);
    if (iVar1 == 2) {
      local_10 = param_2;
      local_c = param_3;
      local_14 = param_1;
      local_8 = param_5;
      iVar1 = FUN_005386f9(0xfc,0x58009,param_6,&local_14,0x10);
      if (iVar1 < 0) {
        uVar2 = 0x65b;
      }
      else if (param_6 == 0) {
        DVar3 = GetLastError();
        uVar2 = -(uint)(DVar3 != 0) & 0x65b;
      }
      else {
        uVar2 = 0x3e5;
      }
    }
    else {
      uVar2 = 0x4dd;
    }
  }
  return uVar2;
}

