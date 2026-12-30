// FUN_0082f6fd at 0082f6fd

bool FUN_0082f6fd(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0082f39c(param_1 >> 5);
  return (uVar1 & 1 << ((byte)param_1 & 0x1f)) != 0;
}

