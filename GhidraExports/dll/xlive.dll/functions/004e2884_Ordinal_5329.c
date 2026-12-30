// Ordinal_5329 at 004e2884

uint Ordinal_5329(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 local_20 [6];
  undefined4 local_8;
  
                    /* 0xe2884  5329   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar3 = 0x15;
  }
  else if (param_1 == 0) {
    uVar3 = 0x57;
  }
  else {
    uVar3 = FUN_005486c1(param_1,&local_8);
    if (uVar3 == 0) {
      local_20[0] = local_8;
      iVar1 = FUN_005386f9(0xfb,0xb0026,param_2,local_20,0x18);
      if (iVar1 < 0) {
        uVar3 = 0x65b;
      }
      else if (param_2 == 0) {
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

