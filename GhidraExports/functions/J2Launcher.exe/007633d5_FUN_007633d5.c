// FUN_007633d5 at 007633d5

uint FUN_007633d5(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar1 = *(uint **)(param_1 + 0x20);
  if (param_2 < 0xb) {
    if (param_2 == 10) {
      return *puVar1;
    }
    if (param_2 == 1) {
      puVar4 = (undefined4 *)puVar1[1];
      if (puVar4 == (undefined4 *)0x0) {
        return 1;
      }
      if ((*(byte *)(param_1 + 0x15) & 2) != 0) {
        puVar1[1] = (uint)((*puVar1 - puVar1[2]) + (int)puVar4);
        *puVar1 = puVar1[2];
        return 1;
      }
      uVar3 = puVar1[2];
      for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      *puVar1 = 0;
      return 1;
    }
    if (param_2 == 2) {
      return (uint)(*puVar1 == 0);
    }
    if (param_2 == 3) {
      uVar3 = *puVar1;
      if (param_4 == (uint *)0x0) {
        return uVar3;
      }
      *param_4 = puVar1[1];
      return uVar3;
    }
    if (param_2 == 8) {
      return *(uint *)(param_1 + 0x10);
    }
    if (param_2 == 9) {
      *(undefined4 *)(param_1 + 0x10) = param_3;
      return 1;
    }
  }
  else if (10 < param_2) {
    if (param_2 < 0xd) {
      return 1;
    }
    if (param_2 != 0xd) {
      if (param_2 == 0x72) {
        FUN_0076328f(param_1);
        *(undefined4 *)(param_1 + 0x10) = param_3;
        *(uint **)(param_1 + 0x20) = param_4;
        return 1;
      }
      if (param_2 == 0x73) {
        if (param_4 == (uint *)0x0) {
          return 1;
        }
        *param_4 = (uint)puVar1;
        return 1;
      }
      if (param_2 == 0x82) {
        *(undefined4 *)(param_1 + 0x1c) = param_3;
        return 1;
      }
    }
  }
  return 0;
}

