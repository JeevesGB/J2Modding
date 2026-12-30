// Ordinal_5361 at 004d7616

DWORD Ordinal_5361(DWORD param_1,uint param_2,undefined4 param_3,int param_4,int *param_5,
                  int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_34 [6];
  DWORD local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
                    /* 0xd7616  5361   */
  iVar2 = FUN_005388b3(1);
  piVar1 = param_5;
  if (iVar2 < 0) {
    return 0x80070015;
  }
  if (((param_1 != 0) || (2 < param_2)) || (param_4 == 0)) {
    return 0x80070057;
  }
  if ((param_5 == (int *)0x0) || (*param_5 != 0x32)) {
    return 0x80070057;
  }
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  param_1 = FUN_00543057(0,0x18,&local_8);
  if ((int)param_1 < 0) goto LAB_004d77b2;
  if (param_6 == 0) {
    puVar3 = local_34;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_8[5] = local_34;
  }
  else {
    local_8[5] = param_6;
    *(undefined4 *)(local_8[5] + 4) = 0;
    *(undefined4 *)(local_8[5] + 8) = 0;
    *(undefined4 *)(local_8[5] + 0x18) = 0;
  }
  *(undefined4 *)local_8[5] = 0x3e5;
  *local_8 = 0;
  local_8[1] = param_2;
  local_8[2] = param_3;
  local_8[3] = param_4;
  local_8[4] = piVar1;
  uStack_14 = 0;
  local_18 = 0x40000;
  param_5 = (int *)0x0;
  if (param_6 == 0) {
    puVar3 = &param_5;
LAB_004d7742:
    if ((puVar3 != (undefined4 *)0x0) &&
       (param_1 = FUN_0054752a(FUN_004d7513,local_8,&local_18,puVar3), -1 < (int)param_1)) {
      local_10 = 1;
      if (param_6 == 0) {
        FUN_0054516f(param_5);
        iVar2 = FUN_005384ef(local_34,0,0);
        if (iVar2 == 0x65b) {
          param_1 = local_1c;
        }
        SetLastError(local_1c);
      }
      else {
        param_1 = 0x800703e5;
      }
    }
  }
  else {
    param_1 = FUN_00543057(0x10000000,0x1c,&local_c);
    if (-1 < (int)param_1) {
      *local_c = 0xee;
      local_c[2] = param_6;
      *(undefined4 **)(param_6 + 8) = local_c;
      puVar3 = local_c + 6;
      goto LAB_004d7742;
    }
  }
  if (param_5 != (int *)0x0) {
    FUN_0054514b(param_5);
  }
  if (-1 < (int)param_1) {
    return param_1;
  }
  if (local_10 != 0) {
    return param_1;
  }
LAB_004d77b2:
  if (local_8 != (undefined4 *)0x0) {
    local_8[5] = 0;
    FUN_005430c2(local_8);
  }
  if (local_c != (undefined4 *)0x0) {
    local_c[2] = 0;
    FUN_005430c2(local_c);
  }
  if (param_6 != 0) {
    if ((int)param_1 < 0) {
      uVar4 = 0x65b;
    }
    else {
      uVar4 = 0;
    }
    FUN_00538718(param_6,uVar4,param_1,0);
  }
  return param_1;
}

