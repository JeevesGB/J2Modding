// FUN_00601090 at 00601090

void FUN_00601090(uint *param_1)

{
  void *unaff_ESI;
  
  if (0x10 < ((int)param_1 - (int)unaff_ESI) / 0xd8) {
    FUN_00601510(unaff_ESI,(void *)((int)unaff_ESI + 0xd80));
    FUN_006019d0(param_1);
    return;
  }
  FUN_00601510(unaff_ESI,param_1);
  return;
}

