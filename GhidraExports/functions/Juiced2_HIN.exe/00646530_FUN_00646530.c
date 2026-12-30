// FUN_00646530 at 00646530

void FUN_00646530(undefined4 param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  
  if (in_EAX != unaff_EDI) {
    iVar2 = 0;
    for (iVar1 = ((int)unaff_EDI - (int)in_EAX) / 0xb0; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_006466c0(in_EAX,unaff_EDI,0,iVar2 * 2,param_1);
    FUN_006467a0((int)unaff_EDI);
  }
  return;
}

