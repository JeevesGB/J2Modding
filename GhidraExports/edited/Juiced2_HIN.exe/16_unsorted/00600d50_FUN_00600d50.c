// FUN_00600d50 at 00600d50

void FUN_00600d50(void)

{
  uint *in_EAX;
  int iVar1;
  int iVar2;
  uint *unaff_EDI;
  undefined4 local_4;
  
  if (in_EAX != unaff_EDI) {
    iVar2 = 0;
    for (iVar1 = ((int)unaff_EDI - (int)in_EAX) / 0xd8; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00600f50(in_EAX,(uint)unaff_EDI,0,iVar2 * 2,local_4);
    FUN_00601090(unaff_EDI);
  }
  return;
}

