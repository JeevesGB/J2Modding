// FUN_009cdccb at 009cdccb

undefined4 __thiscall FUN_009cdccb(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((uint)(param_1[2] - param_1[3]) < 4) {
    uVar2 = 0x80004005;
  }
  else {
    uVar1 = *(uint *)(*param_1 + param_1[3]);
    *param_2 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    param_1[3] = param_1[3] + 4;
    uVar2 = 0;
  }
  return uVar2;
}

