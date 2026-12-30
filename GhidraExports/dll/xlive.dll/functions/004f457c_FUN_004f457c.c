// FUN_004f457c at 004f457c

void FUN_004f457c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004f40be(param_1,(param_2 + 0x58) - param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_004f40be(param_2 + 0x5c,(param_2 + 0x98) - (param_2 + 0x5c));
    if (-1 < iVar1) {
      FUN_004f40be(param_2 + 0xa0,(param_2 - (param_2 + 0xa0)) + 0xf8);
    }
  }
  return;
}

