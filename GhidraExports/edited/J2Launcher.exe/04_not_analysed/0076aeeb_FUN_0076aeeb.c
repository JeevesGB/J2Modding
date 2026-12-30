// FUN_0076aeeb at 0076aeeb

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_0076aeeb(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_2 < 0x1000000) {
    if ((*(byte *)(param_1 + 4) & 2) == 0) {
      puVar2 = (undefined4 *)FUN_007635ad(param_2 << 2,s___crypto_bn_bn_lib_c_00c80210,0x150);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_00762a94(3,0x78,0x41,s___crypto_bn_bn_lib_c_00c80210,0x153);
        return (undefined4 *)0x0;
      }
      puVar4 = (undefined4 *)*param_1;
      if (puVar4 == (undefined4 *)0x0) {
        return puVar2;
      }
      param_2 = param_1[1] >> 2;
      puVar3 = puVar2;
      if (0 < param_2) {
        do {
          uVar6 = puVar4[1];
          uVar7 = puVar4[2];
          uVar1 = puVar4[3];
          *puVar3 = *puVar4;
          puVar3[1] = uVar6;
          puVar3[2] = uVar7;
          puVar3[3] = uVar1;
          puVar3 = puVar3 + 4;
          puVar4 = puVar4 + 4;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      uVar5 = param_1[1] & 3;
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            return puVar2;
          }
          puVar3[2] = puVar4[2];
        }
        puVar3[1] = puVar4[1];
      }
      *puVar3 = *puVar4;
      return puVar2;
    }
    uVar7 = 0x14d;
    uVar6 = 0x69;
  }
  else {
    uVar7 = 0x148;
    uVar6 = 0x72;
  }
  FUN_00762a94(3,0x78,uVar6,s___crypto_bn_bn_lib_c_00c80210,uVar7);
  return (undefined4 *)0x0;
}

