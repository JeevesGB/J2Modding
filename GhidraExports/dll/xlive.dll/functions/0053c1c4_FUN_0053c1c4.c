// FUN_0053c1c4 at 0053c1c4

uint FUN_0053c1c4(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0053be65(param_1,param_2,3,&param_2);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = *(uint *)(&DAT_00a6f0b4 + param_2 * 0x1a0) >> 0x14 & 0xf;
  }
  return uVar1;
}

