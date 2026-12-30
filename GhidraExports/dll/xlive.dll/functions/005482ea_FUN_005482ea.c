// FUN_005482ea at 005482ea

uint FUN_005482ea(uint param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  if ((((param_1 < 4) && (param_2 != 0)) && (param_3 != 0)) &&
     (((param_4 != 0 && (param_4 < 0x21)) && (param_5 != 0)))) {
    uVar1 = FUN_00548135(0xfffe07d1,param_4,param_5);
    if (uVar1 == 0) {
      local_18 = param_1;
      local_14 = param_2;
      local_10 = param_3;
      local_c = param_4;
      local_8 = param_5;
      iVar2 = FUN_005386f9(0xfb,0xb0061,0,&local_18,0x14);
      if (iVar2 < 0) {
        uVar1 = 0x65b;
      }
      else {
        DVar3 = GetLastError();
        uVar1 = -(uint)(DVar3 != 0) & 0x65b;
      }
    }
  }
  else {
    uVar1 = 0x57;
  }
  return uVar1;
}

