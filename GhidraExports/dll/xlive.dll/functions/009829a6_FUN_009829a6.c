// FUN_009829a6 at 009829a6

undefined4 __thiscall FUN_009829a6(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  if ((uint)(param_1[2] - param_1[3]) < (uint)(param_3 << 3)) {
    uVar2 = 0x8007007a;
  }
  else {
    puVar3 = (uint *)(*param_1 + param_1[3]);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      if (param_1[4] == 0) {
        uVar5 = *param_2;
        uVar4 = param_2[1];
      }
      else {
        uVar5 = *param_2;
        uVar1 = param_2[1];
        uVar4 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
        uVar5 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      }
      *puVar3 = uVar5;
      puVar3[1] = uVar4;
      param_1[3] = param_1[3] + 8;
      param_2 = param_2 + 2;
      puVar3 = puVar3 + 2;
    }
    uVar2 = 0;
  }
  return uVar2;
}

