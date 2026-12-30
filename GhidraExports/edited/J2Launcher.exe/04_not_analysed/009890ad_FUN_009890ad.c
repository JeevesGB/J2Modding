// FUN_009890ad at 009890ad

uint __thiscall FUN_009890ad(uint *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  
  if ((param_2 == (byte *)0x0) || (param_3 != 5)) {
    uVar1 = (uint)param_2 & 0xffffff00;
  }
  else {
    param_1[2] = *(uint *)(param_2 + 1);
    *param_1 = (uint)*param_2;
    uVar1 = 1;
  }
  return uVar1;
}

