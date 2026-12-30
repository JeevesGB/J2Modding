// FUN_00925f19 at 00925f19

int FUN_00925f19(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                uint *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint local_54;
  uint local_50;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *param_4 = 0;
  if (DAT_00ab60b8 == 0) {
    return -0x7fff0001;
  }
  local_54 = 0;
  local_50 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8 = 0;
  local_10 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = (int *)0x0;
  puVar7 = param_5;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_1c = 0;
  iVar3 = FUN_0092f0e2(param_1,0,param_2);
  if (iVar3 != 0) {
LAB_00925fbe:
    local_c = -0x7fffbffb;
    uVar8 = local_50;
    goto LAB_00926180;
  }
  local_8 = FUN_0092ce41("1.0.5",0,FUN_00925ed2,FUN_0044fc25);
  if ((local_8 == 0) || (local_10 = FUN_0092f220(local_8), local_10 == 0)) {
    local_c = -0x7ff8fff2;
    uVar8 = local_50;
    goto LAB_00926180;
  }
  iVar3 = setjmp3(local_8,0);
  if (iVar3 != 0) goto LAB_00925fbe;
  local_48 = param_1;
  local_44 = param_2;
  FUN_0092f0a2(local_8,&local_48,FUN_00925ee2);
  FUN_0092cf2a(local_8,local_10);
  FUN_0092d649(local_8,local_10,&local_34,&local_38,&local_30,&local_2c,0,0,0);
  iVar3 = FUN_0092d60c(local_8,local_10,0x10);
  if (iVar3 != 0) {
    FUN_0092d8b1(local_8);
  }
  FUN_0092d89e(local_8);
  if (local_2c == 0) {
LAB_00926062:
    if (local_30 < 8) {
      FUN_0092d8b1(local_8);
    }
    FUN_0092d8c4(local_8);
LAB_00926078:
    local_20 = 1;
  }
  else {
    if (local_2c == 2) goto LAB_00926078;
    if (local_2c == 3) {
      FUN_0092d8b1(local_8);
      goto LAB_00926078;
    }
    if (local_2c == 4) goto LAB_00926062;
    if (local_2c != 6) {
      local_c = -0x7fcfffd4;
      uVar8 = local_50;
      goto LAB_00926180;
    }
  }
  FUN_0092d71c(local_8);
  if (local_20 != 0) {
    FUN_0092d74d(local_8,0xff,1);
  }
  FUN_0092d07f(local_8,local_10);
  local_54 = local_34;
  iVar3 = FUN_0092d62c(local_8,local_10);
  local_24 = local_34;
  local_14 = local_38;
  if ((local_34 & local_34 - 1) != 0) {
    local_24 = FUN_00925c3b(local_34);
  }
  if ((local_38 & local_38 - 1) != 0) {
    local_14 = FUN_00925c3b(local_38);
  }
  uVar8 = local_38;
  if ((local_24 < 0x801) && (local_14 < 0x801)) {
    iVar5 = *param_3;
    uVar1 = FUN_00920724(&local_18,0);
    uVar1 = FUN_00920704(0x15,uVar1);
    uVar2 = local_24;
    local_c = (**(code **)(iVar5 + 0x1c))(param_3,local_24,local_14,1,uVar1);
    if (-1 < local_c) {
      iVar5 = *param_3;
      uVar1 = FUN_0094b454();
      local_c = (**(code **)(iVar5 + 0x70))(param_3,local_18,0,&local_40,0,uVar1);
      if (-1 < local_c) {
        if ((((uVar2 == local_34) && (iVar5 = local_3c, iVar6 = local_40, local_14 == local_38)) ||
            (local_1c = FUN_00936e15(iVar3 * local_38), iVar5 = local_1c, iVar6 = iVar3,
            local_1c != 0)) && (local_28 = FUN_00936e15(local_38 << 2), local_28 != 0)) {
          uVar2 = 0;
          iVar4 = iVar5;
          if (local_38 != 0) {
            do {
              *(int *)(local_28 + uVar2 * 4) = iVar4;
              uVar2 = uVar2 + 1;
              iVar4 = iVar4 + iVar6;
            } while (uVar2 < local_38);
          }
          FUN_0092d41c(local_8,local_28);
          if (iVar5 == local_1c) {
            FUN_00925cec(local_3c,local_24,local_14,local_40,local_1c,local_34,local_38,iVar3);
          }
        }
        else {
          local_c = -0x7ff8fff2;
        }
      }
    }
  }
  else {
    local_c = -0x7fffbffb;
  }
LAB_00926180:
  if (local_3c != 0) {
    (**(code **)(*param_3 + 0x74))(param_3,local_18,0);
  }
  if (local_c < 0) {
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))(local_18);
    }
  }
  else {
    *param_5 = local_54;
    param_5[1] = uVar8;
    *param_4 = local_18;
  }
  if (local_8 != 0) {
    FUN_0092d58d(&local_8,&local_10,0);
  }
  if (local_28 != 0) {
    FUN_00936e40(local_28);
  }
  if (local_1c != 0) {
    FUN_00936e40(local_1c);
  }
  return local_c;
}

