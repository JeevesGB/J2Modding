// FUN_0099d338 at 0099d338

int FUN_0099d338(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x20000000) {
    iVar1 = param_1 << 3;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

