// FUN_00926250 at 00926250

undefined4
FUN_00926250(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
            int *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  iVar1 = FUN_0092f0e2(param_1,0,param_2);
  if (iVar1 != 0) {
LAB_009262bb:
    local_c = 0x80004005;
    goto LAB_00926401;
  }
  local_8 = FUN_0092ce41("1.0.5",0,FUN_00925ed2,FUN_0044fc25);
  if ((local_8 != 0) && (local_10 = FUN_0092f220(local_8), local_10 != 0)) {
    iVar1 = setjmp3(local_8,0);
    if (iVar1 != 0) goto LAB_009262bb;
    local_30 = param_1;
    local_2c = param_2;
    FUN_0092f0a2(local_8,&local_30,FUN_00925ee2);
    FUN_0092cf2a(local_8,local_10);
    FUN_0092d649(local_8,local_10,&local_28,&local_18,&local_24,&local_20,0,0,0);
    iVar1 = FUN_0092d60c(local_8,local_10,0x10);
    if (iVar1 != 0) {
      FUN_0092d8b1(local_8);
    }
    FUN_0092d89e(local_8);
    if (local_20 == 0) {
LAB_0092635c:
      if (local_24 < 8) {
        FUN_0092d8b1(local_8);
      }
      FUN_0092d8c4(local_8);
LAB_00926372:
      local_14 = 1;
    }
    else {
      if (local_20 == 2) goto LAB_00926372;
      if (local_20 == 3) {
        FUN_0092d8b1(local_8);
        goto LAB_00926372;
      }
      if (local_20 == 4) goto LAB_0092635c;
      if (local_20 != 6) {
        local_c = 0x8030002c;
        goto LAB_00926401;
      }
    }
    FUN_0092d71c(local_8);
    if (local_14 != 0) {
      FUN_0092d74d(local_8,0xff,1);
    }
    FUN_0092d07f(local_8,local_10);
    *param_6 = local_28;
    param_6[1] = local_18;
    if ((param_4 < local_28 * local_18 * 4) || (param_5 < (uint)(local_28 << 2))) {
      local_c = 0x80070057;
      goto LAB_00926401;
    }
    local_1c = FUN_00936e15(local_18 << 2);
    if (local_1c != 0) {
      uVar2 = 0;
      if (local_18 != 0) {
        do {
          *(int *)(local_1c + uVar2 * 4) = param_3;
          param_3 = param_3 + param_5;
          uVar2 = uVar2 + 1;
        } while (uVar2 < local_18);
      }
      FUN_0092d41c(local_8,local_1c);
      goto LAB_00926401;
    }
  }
  local_c = 0x8007000e;
LAB_00926401:
  if (local_8 != 0) {
    FUN_0092d58d(&local_8,&local_10,0);
  }
  if (local_1c != 0) {
    FUN_00936e40(local_1c);
  }
  return local_c;
}

