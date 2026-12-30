// FUN_0053c196 at 0053c196

uint FUN_0053c196(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0053bd87(param_1);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = *(uint *)(&DAT_00a6f0b4 + param_1 * 0x1a0) >> 0x14 & 0xf;
  }
  return uVar1;
}

