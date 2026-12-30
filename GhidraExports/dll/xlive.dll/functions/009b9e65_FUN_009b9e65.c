// FUN_009b9e65 at 009b9e65

undefined4 __thiscall FUN_009b9e65(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1 + (param_2 & 0xffffff) * 8;
  if (((uVar1 < (uint)param_1[4]) && (*(byte *)(uVar1 + 4) == ((byte)(param_2 >> 0x18) & 0x7f))) &&
     ((param_2 & 0x80000000) == param_1[5])) {
    FUN_009b9e1d(uVar1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x807a100f;
  }
  return uVar2;
}

