// FUN_0076a5be at 0076a5be

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0076a5be(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,int param_7,int param_8,byte param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char local_44 [19];
  char acStack_31 [21];
  double local_1c;
  undefined8 local_14;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  if (param_8 < 0) {
    param_8 = 6;
  }
  local_1c = (double)CONCAT44(param_7,param_6);
  if (_DAT_00c80098 <= (double)CONCAT44(param_7,param_6)) {
    if ((param_9 & 2) == 0) {
      if ((param_9 & 4) != 0) {
        local_c = 0x20;
      }
    }
    else {
      local_c = 0x2b;
    }
  }
  else {
    local_c = 0x2d;
    local_1c = -(double)CONCAT44(param_7,param_6);
  }
  param_7 = FUN_007c8008();
  if (9 < param_8) {
    param_8 = 9;
  }
  local_14 = 1.0;
  for (iVar2 = param_8; iVar2 != 0; iVar2 = iVar2 + -1) {
    local_14 = local_14 * _DAT_00c800a0;
  }
  iVar1 = FUN_0076a218(local_14);
  local_14 = 1.0;
  for (iVar2 = param_8; iVar2 != 0; iVar2 = iVar2 + -1) {
    local_14 = local_14 * _DAT_00c800a0;
  }
  iVar2 = FUN_0076a218();
  if (iVar1 <= iVar2) {
    iVar2 = iVar2 - iVar1;
    param_7 = param_7 + 1;
  }
  do {
    iVar1 = local_8 + 1;
    local_8 = local_8 + 1;
    acStack_31[iVar1] = s_0123456789abcdef_00c6112c[param_7 % 10];
    if (param_7 / 10 == 0) break;
    param_7 = param_7 / 10;
  } while (local_8 < 0x14);
  if (local_8 == 0x14) {
    local_8 = 0x13;
  }
  acStack_31[local_8 + 1] = '\0';
  iVar1 = 0;
  do {
    iVar3 = iVar1 + 1;
    local_44[iVar1] = s_0123456789abcdef_00c6112c[iVar2 % 10];
    iVar2 = iVar2 / 10;
    iVar1 = iVar3;
  } while (iVar3 < param_8);
  if (iVar3 == 0x14) {
    iVar3 = 0x13;
  }
  bVar4 = local_c != 0;
  local_44[iVar3] = '\0';
  param_7 = (((param_1 - (uint)bVar4) - local_8) - param_8) + -1;
  local_14 = (double)CONCAT44(param_8 - iVar3,(uint)local_14);
  if (param_8 - iVar3 < 0) {
    local_14 = (double)(ulonglong)(uint)local_14;
  }
  if (param_7 < 0) {
    param_7 = 0;
  }
  if ((param_9 & 1) != 0) {
    param_7 = -param_7;
  }
  if ((param_9 & 0x10) != 0) {
    if (param_7 < 1) goto LAB_0076a7ad;
    if (local_c != 0) {
      FUN_0076a249(param_2,param_3,param_4,local_c);
      param_7 = param_7 + -1;
      local_c = 0;
    }
    iVar2 = param_7;
    if (param_7 < 1) goto LAB_0076a7ad;
    param_7 = 0;
    do {
      FUN_0076a249(param_2,param_3,param_4,0x30);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = param_7;
  if (0 < param_7) {
    param_7 = 0;
    do {
      FUN_0076a249(param_2,param_3,param_4,0x20);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
LAB_0076a7ad:
  iVar2 = local_c;
  if (local_c == 0) goto LAB_0076a7d8;
  while( true ) {
    FUN_0076a249(param_2,param_3,param_4,iVar2);
LAB_0076a7d8:
    iVar2 = local_8;
    if (local_8 < 1) break;
    local_8 = local_8 + -1;
    iVar2 = (int)acStack_31[iVar2];
  }
  if ((0 < param_8) || ((param_9 & 8) != 0)) {
    iVar2 = 0x2e;
    for (; FUN_0076a249(param_2,param_3,param_4,iVar2), 0 < iVar3; iVar3 = iVar3 + -1) {
      iVar2 = (int)acStack_31[iVar3 + -0x14];
    }
  }
  iVar2 = local_14._4_4_;
  if (0 < local_14._4_4_) {
    do {
      FUN_0076a249(param_2,param_3,param_4,0x30);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (param_7 < 0) {
    param_7 = -param_7;
    do {
      FUN_0076a249(param_2,param_3,param_4,0x20);
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}

