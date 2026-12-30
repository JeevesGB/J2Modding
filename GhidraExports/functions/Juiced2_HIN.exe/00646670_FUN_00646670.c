// FUN_00646670 at 00646670

void FUN_00646670(undefined4 param_1)

{
  undefined4 *in_EAX;
  undefined4 *unaff_EDI;
  
  if (0x400 < (int)((int)unaff_EDI - (int)in_EAX & 0xffffffc0U)) {
    FUN_006468e0(in_EAX,in_EAX + 0x100,param_1);
    FUN_00646dd0(unaff_EDI,param_1);
    return;
  }
  FUN_006468e0(in_EAX,unaff_EDI,param_1);
  return;
}

