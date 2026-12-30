// FUN_00961a0e at 00961a0e

undefined4 FUN_00961a0e(undefined4 param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  if (param_3 < 8) {
    uVar3 = 0x80300003;
  }
  else {
    uVar6 = *param_2;
    puVar5 = param_2 + 2;
    uVar1 = param_2[1];
    FUN_00953442(uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18,
                 uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18);
    if (param_3 - 8 < 4) {
      uVar3 = 0x80300003;
    }
    else {
      uVar6 = *puVar5;
      uVar6 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
      if (param_3 - 8 < uVar6 * 0x18 + 4) {
        uVar3 = 0x80300003;
      }
      else {
        iVar4 = FUN_00959b3d(uVar6);
        if (iVar4 == 0) {
          uVar3 = 0x8007000e;
        }
        else {
          if (0 < (int)uVar6) {
            do {
              uVar1 = puVar5[1];
              local_8 = 0;
              local_20 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18;
              uVar1 = puVar5[2];
              uVar2 = puVar5[3];
              local_1c = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18;
              local_18 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                         uVar2 << 0x18;
              uVar1 = puVar5[4];
              uVar2 = puVar5[5];
              local_14 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18;
              puVar5 = puVar5 + 6;
              uVar1 = *puVar5;
              local_10 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                         uVar2 << 0x18;
              local_c = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                        uVar1 << 0x18;
              FUN_00960a1b(&local_20);
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}

