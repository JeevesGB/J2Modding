// FUN_008c940d at 008c940d

void FUN_008c940d(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  undefined1 local_588 [1200];
  undefined1 local_d8 [16];
  int local_c8;
  byte *local_c4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined1 local_a0 [24];
  int local_88;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  int local_60;
  int local_5c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_34;
  undefined4 local_2c;
  int local_28;
  undefined1 local_21;
  undefined4 local_20;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20 = 0;
  local_34 = param_3;
  local_40 = param_5;
  local_2c = param_6;
  piVar5 = param_7;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  local_21 = 0;
  iVar3 = FUN_005600a5(param_1,param_2,local_d8);
  if (iVar3 < 1) {
    local_20 = 0x50000;
  }
  else {
    iVar3 = 9;
    if (local_c8 == 9) {
      bVar6 = false;
      iVar1 = 0;
      bVar7 = true;
      pbVar4 = &DAT_0044df48;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pbVar4 < *local_c4;
        bVar7 = *pbVar4 == *local_c4;
        pbVar4 = pbVar4 + 1;
        local_c4 = local_c4 + 1;
      } while (bVar7);
      if (!bVar7) {
        iVar1 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      }
      if (iVar1 == 0) {
        if ((param_4 == 0) || (local_34 == 0)) {
          if ((local_b0 == 0) || (local_a8 == 0)) {
            local_20 = 0x50000;
            uVar2 = 0xe8;
            goto LAB_008c95f5;
          }
          *param_7 = local_b0;
          param_7[2] = local_a8;
          param_7[1] = local_ac;
          param_7[3] = local_a4;
          local_21 = 1;
        }
        else {
          if (local_b0 != 0) {
            *param_7 = local_b0;
            param_7[1] = local_ac;
          }
          param_7[3] = local_34;
          param_7[2] = param_4;
        }
        if (local_88 == 0) {
          local_20 = 0x50000;
        }
        else {
          local_28 = 10;
          iVar3 = FUN_005602ad(local_a0,&local_28,local_588);
          if ((0 < iVar3) && (local_28 != 0)) {
            iVar3 = FUN_008c92aa(local_78,local_70,local_28,local_588);
            if (iVar3 != 0) {
              param_7[4] = *(int *)(iVar3 + 8);
              param_7[5] = *(int *)(iVar3 + 0xc);
              param_7[6] = local_60;
              param_7[7] = local_5c;
              param_7[8] = local_48;
              param_7[9] = local_44;
                    /* WARNING: Subroutine does not return */
              FUN_0096f929(iVar3,local_28,local_588,local_40,local_2c);
            }
          }
          local_20 = 0x60000;
        }
        uVar2 = 0x8009200e;
        goto LAB_008c95f5;
      }
    }
    local_20 = 0x40000;
  }
  uVar2 = 0x8009200d;
LAB_008c95f5:
  FUN_008caa3f(uVar2,local_2c,local_20);
  FUN_0045228a();
  return;
}

