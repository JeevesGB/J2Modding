// FUN_00600ef0 at 00600ef0

void FUN_00600ef0(uint *param_1)

{
  void *unaff_ESI;
  
  if (0x10 < ((int)param_1 - (int)unaff_ESI) / 0xdc) {
    FUN_00601340(unaff_ESI,(void *)((int)unaff_ESI + 0xdc0));
    FUN_00601770(param_1);
    return;
  }
  FUN_00601340(unaff_ESI,param_1);
  return;
}

