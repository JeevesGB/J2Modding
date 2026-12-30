// Ordinal_5322 at 004e1cb8

uint Ordinal_5322(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0xe1cb8  5322   */
  uVar1 = param_2;
  if (((param_2 & 0x200) == 0) || ((param_2 & 0x800) == 0)) {
    iVar2 = FUN_005388b3(1);
    if (iVar2 < 0) {
      uVar4 = 0x15;
    }
    else if (param_1 == 0) {
      uVar4 = 0x57;
    }
    else {
      uVar4 = FUN_005486c1(param_1,&param_2);
      if (uVar4 == 0) {
        local_14 = param_2;
        local_c = param_3;
        local_8 = param_4;
        local_10 = uVar1;
        iVar2 = FUN_005386f9(0xfb,0xb0018,param_5,&local_14,0x10);
        if (iVar2 < 0) {
          uVar4 = 0x65b;
        }
        else if (param_5 == 0) {
          DVar3 = GetLastError();
          uVar4 = -(uint)(DVar3 != 0) & 0x65b;
        }
        else {
          uVar4 = 0x3e5;
        }
        FUN_004fe720(param_2);
      }
    }
  }
  else {
    uVar4 = 0x57;
  }
  return uVar4;
}

