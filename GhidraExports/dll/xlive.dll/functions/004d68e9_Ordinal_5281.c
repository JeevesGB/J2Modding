// Ordinal_5281 at 004d68e9

uint Ordinal_5281(undefined4 param_1,uint param_2,int param_3,uint param_4,int param_5,uint *param_6
                 ,int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* 0xd68e9  5281   */
  uVar5 = param_4;
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return 0x15;
  }
  if ((((param_2 == 0) || (0x65 < param_2)) || (param_3 == 0)) ||
     (((param_4 == 0 || (0x40 < param_4)) || ((param_5 == 0 || (param_6 == (uint *)0x0)))))) {
LAB_004d693c:
    uVar5 = 0x57;
  }
  else {
    local_c = *param_6;
    if (local_c == 0) {
      if (param_7 != 0) goto LAB_004d693c;
    }
    else if (param_7 == 0) goto LAB_004d693c;
    uVar2 = (param_2 * 0x34 + 0x10) * param_4 + 8;
    if (param_4 != 0) {
      piVar4 = (int *)(param_5 + 4);
      do {
        uVar2 = uVar2 + *piVar4 * param_2 * 0x1c;
        piVar4 = piVar4 + 0x22;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
    if (local_c < uVar2) {
      *param_6 = uVar2;
      uVar5 = 0x7a;
    }
    else {
      local_20 = param_1;
      local_1c = param_2;
      local_18 = param_3;
      local_8 = param_7;
      local_14 = uVar5;
      local_10 = param_5;
      iVar1 = FUN_005386f9(0xfb,0xb0021,param_8,&local_20,0x1c);
      if (iVar1 < 0) {
        uVar5 = 0x65b;
      }
      else if (param_8 == 0) {
        DVar3 = GetLastError();
        uVar5 = -(uint)(DVar3 != 0) & 0x65b;
      }
      else {
        uVar5 = 0x3e5;
      }
    }
  }
  return uVar5;
}

