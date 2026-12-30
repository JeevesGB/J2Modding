// FUN_0053f5c5 at 0053f5c5

int FUN_0053f5c5(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (param_1 << 0xb ^ param_1 ^ param_2) % 0x6eb;
  iVar2 = 10;
  while ((*(uint *)(&DAT_00a0c284 + ((int)uVar1 % 0x6eb) * 8) != param_1 &&
         (*(uint *)(&DAT_00a0c284 + ((int)uVar1 % 0x6eb) * 8) != 0))) {
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      return -1;
    }
  }
  return (int)uVar1 % 0x6eb;
}

