// FUN_0096cce6 at 0096cce6

undefined4 FUN_0096cce6(int *param_1,uint *param_2,undefined4 *param_3,uint *param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  
  puVar5 = param_2;
  if (*param_2 < 9) {
    uVar6 = 0x8030001c;
  }
  else {
    puVar2 = (uint *)*param_1;
    *param_1 = (int)puVar2 + 9;
    *param_2 = *param_2 - 9;
    uVar3 = *puVar2;
    param_4[1] = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = puVar2[1];
    *param_4 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar7 = (uint)(byte)puVar2[2];
    uVar3 = uVar7 * 2;
    if (*param_2 < uVar3) {
      uVar6 = 0x8030001c;
    }
    else {
      puVar8 = (undefined2 *)FUN_0093e43d(uVar3 + 2);
      *param_3 = puVar8;
      if (puVar8 == (undefined2 *)0x0) {
        uVar6 = 0x8007000e;
      }
      else {
        iVar4 = *param_1;
        if (uVar7 != 0) {
          param_2 = (uint *)puVar8;
          param_4 = (uint *)uVar7;
          do {
            uVar1 = *(undefined2 *)((iVar4 - (int)puVar8) + (int)param_2);
            param_4 = (uint *)((int)param_4 - 1);
            *(ushort *)param_2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
            param_2 = (uint *)((int)param_2 + 2);
          } while (param_4 != (uint *)0x0);
        }
        puVar8[uVar7] = 0;
        *param_1 = *param_1 + uVar3;
        *puVar5 = *puVar5 + uVar7 * -2;
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}

