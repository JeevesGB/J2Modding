// FUN_004e6363 at 004e6363

undefined4 __thiscall FUN_004e6363(uint param_1,uint param_2,uint param_3,int param_4,uint param_5)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_28 = 0;
  FUN_004e4b94(param_1,param_3,param_4,&local_1c,&local_18,&local_24);
  if (param_5 < local_24) {
    local_28 = 0x8007007a;
  }
  else {
    local_14 = (undefined4 *)(local_20 + in_EAX);
    local_10 = local_1c + (int)local_14;
    local_20 = (uint)local_18 >> 1;
    if (param_1 != 0) {
      local_18 = (undefined4 *)(param_2 + 0x30);
      puVar2 = (undefined4 *)(in_EAX + 0x48);
      local_24 = param_1;
      do {
        puVar2[-0x12] = local_18[-0xc];
        puVar2[-0x11] = local_18[-0xb];
        puVar2[-0x10] = local_18[-1];
        *puVar2 = *local_18;
        puVar2[1] = local_18[1];
        puVar2[2] = local_18[0x2d1];
        puVar2[3] = local_18[0x2d2];
        puVar3 = local_18 + -10;
        puVar5 = puVar2 + -0xf;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar2[-4] = local_18[0x2cb];
        puVar2[-3] = local_18[0x2cc];
        puVar2[-2] = local_18[0x2cd];
        puVar2[-1] = local_18[0x2ce];
        puVar2[-6] = local_18[0x2cf];
        uVar4 = 0;
        local_c = 0;
        puVar2[-5] = local_18[0x2d0];
        puVar2[5] = local_14;
        if (param_3 != 0) {
          local_8 = local_14;
          param_2 = local_20;
          do {
            local_1c = 0;
            *local_8 = *(undefined4 *)(param_4 + uVar4 * 4);
            FUN_004e5f97(param_2);
            if (local_1c != 0) {
              local_c = local_c + local_1c;
              param_2 = param_2 - local_1c;
            }
            local_8 = local_8 + 6;
            uVar4 = uVar4 + 1;
          } while (uVar4 < param_3);
        }
        local_14 = local_14 + param_3 * 6;
        puVar2[4] = uVar4;
        local_20 = local_20 - local_c;
        local_18 = local_18 + 0x2e0;
        local_10 = local_10 + local_c * 2;
        puVar2 = puVar2 + 0x18;
        local_24 = local_24 - 1;
      } while (local_24 != 0);
    }
  }
  return local_28;
}

