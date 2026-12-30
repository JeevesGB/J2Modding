// FUN_006467a0 at 006467a0

void FUN_006467a0(int param_1)

{
  int unaff_ESI;
  
  if (0x10 < (param_1 - unaff_ESI) / 0xb0) {
    FUN_00646bc0(unaff_ESI,unaff_ESI + 0xb00);
    FUN_00646f60(param_1);
    return;
  }
  FUN_00646bc0(unaff_ESI,param_1);
  return;
}

