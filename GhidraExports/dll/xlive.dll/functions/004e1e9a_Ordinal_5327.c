// Ordinal_5327 at 004e1e9a

uint Ordinal_5327(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 local_8;
  
                    /* 0xe1e9a  5327   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return 0x15;
  }
  if (param_1 == 0) {
    return 0x57;
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0x57;
  }
  if (((param_4 == 0) || (param_2 != 1)) || (iVar1 = FUN_00538809(*param_3,0,0), iVar1 == 0)) {
    return 0x57;
  }
  uVar2 = FUN_005486c1(param_1,&local_8);
  if (uVar2 != 0) {
    return uVar2;
  }
  local_14 = 0;
  local_1c = local_8;
  local_18 = 1;
  local_10 = param_3;
  local_c = param_4;
  iVar1 = FUN_005386f9(0xfb,0xb0012,param_5,&local_1c,0x14);
  if (-1 < iVar1) {
    if (param_5 != 0) {
      uVar2 = 0x3e5;
      goto LAB_004e1f61;
    }
    DVar3 = GetLastError();
    if ((DVar3 == 0) || ((DVar3 & 0xffff) == 0x490)) {
      uVar2 = DVar3 & 0xffff;
      goto LAB_004e1f61;
    }
  }
  uVar2 = 0x65b;
LAB_004e1f61:
  FUN_004fe720(local_8);
  return uVar2;
}

