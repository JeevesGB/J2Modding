// Ordinal_5326 at 004e1f72

uint Ordinal_5326(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
                    /* 0xe1f72  5326   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return 0x15;
  }
  if ((param_1 == 0) || (param_3 == 0)) {
    return 0x57;
  }
  if (param_4 == 0) {
    return 0x57;
  }
  if (param_2 == 0) {
    return 0x57;
  }
  uVar2 = FUN_005486c1(param_1,&local_8);
  if (uVar2 != 0) {
    return uVar2;
  }
  local_10 = 0;
  local_1c = local_8;
  local_14 = param_3;
  local_18 = param_2;
  local_c = param_4;
  iVar1 = FUN_005386f9(0xfb,0xb0012,param_5,&local_1c,0x14);
  if (-1 < iVar1) {
    if (param_5 != 0) {
      uVar2 = 0x3e5;
      goto LAB_004e202a;
    }
    DVar3 = GetLastError();
    if ((DVar3 == 0) || ((DVar3 & 0xffff) == 0x490)) {
      uVar2 = DVar3 & 0xffff;
      goto LAB_004e202a;
    }
  }
  uVar2 = 0x65b;
LAB_004e202a:
  FUN_004fe720(local_8);
  return uVar2;
}

