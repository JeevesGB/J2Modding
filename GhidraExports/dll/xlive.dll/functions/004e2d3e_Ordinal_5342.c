// Ordinal_5342 at 004e2d3e

int Ordinal_5342(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  int local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* 0xe2d3e  5342   */
  local_8 = 0;
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return 0x15;
  }
  if ((param_1 == 0) || (param_3 == 0)) {
    return 0x57;
  }
  if ((param_2 == 0) || (0x65 < param_2)) {
    return 0x57;
  }
  iVar1 = FUN_005486c1(param_1,&local_8);
  if (iVar1 != 0) goto LAB_004e2de5;
  local_20 = local_8;
  local_18 = param_3;
  local_1c = param_2;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  iVar1 = FUN_005386f9(0xfb,0xb001f,param_4,&local_20,0x18);
  if (-1 < iVar1) {
    if (param_4 != 0) {
      iVar1 = 0x3e5;
      goto LAB_004e2de5;
    }
    DVar2 = GetLastError();
    if (-1 < (int)DVar2) {
      iVar1 = 0;
      goto LAB_004e2de5;
    }
  }
  iVar1 = 0x65b;
LAB_004e2de5:
  if (local_8 != 0) {
    FUN_004fe720(local_8);
  }
  return iVar1;
}

