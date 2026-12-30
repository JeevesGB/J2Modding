// Ordinal_5333 at 004e21bb

uint Ordinal_5333(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5
                 ,int param_6,int param_7)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  undefined4 local_8;
  
                    /* 0xe21bb  5333   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar3 = 0x15;
  }
  else if (param_1 == 0) {
    uVar3 = 0x57;
  }
  else if (param_5 == (uint *)0x0) {
    uVar3 = 0x57;
  }
  else if ((param_6 == 0) || (*param_5 < 0xe08)) {
    *param_5 = 0xe08;
    uVar3 = 0x7a;
  }
  else {
    uVar3 = FUN_005486c1(param_1,&local_8);
    if (uVar3 == 0) {
      local_28 = local_8;
      local_24 = param_2;
      local_20 = param_3;
      local_1c = param_4;
      local_14 = *param_5;
      local_18 = 300;
      local_10 = param_6;
      iVar1 = FUN_005386f9(0xfb,0xb001a,param_7,&local_28,0x20);
      if (iVar1 < 0) {
        uVar3 = 0x65b;
      }
      else if (param_7 == 0) {
        DVar2 = GetLastError();
        uVar3 = -(uint)(DVar2 != 0) & 0x65b;
      }
      else {
        uVar3 = 0x3e5;
      }
      FUN_004fe720(local_8);
    }
  }
  return uVar3;
}

