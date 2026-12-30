// FUN_004e388d at 004e388d

undefined4 __thiscall FUN_004e388d(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  
  if ((uint)(param_1[2] - param_1[3]) < (uint)(param_3 << 2)) {
    uVar1 = 0x8007007a;
  }
  else {
    puVar2 = (uint *)(*param_1 + param_1[3]);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar3 = *param_2;
      param_2 = param_2 + 1;
      if (param_1[4] != 0) {
        uVar3 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
      }
      *puVar2 = uVar3;
      param_1[3] = param_1[3] + 4;
      puVar2 = puVar2 + 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

