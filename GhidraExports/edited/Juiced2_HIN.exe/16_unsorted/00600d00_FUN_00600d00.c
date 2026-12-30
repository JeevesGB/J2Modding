// FUN_00600d00 at 00600d00

void __fastcall FUN_00600d00(undefined4 param_1)

{
  uint *in_EAX;
  int iVar1;
  int iVar2;
  uint *unaff_EDI;
  
  if (in_EAX != unaff_EDI) {
    iVar2 = 0;
    for (iVar1 = ((int)unaff_EDI - (int)in_EAX) / 0xdc; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00600db0((int)in_EAX,(uint)unaff_EDI,0,iVar2 * 2,param_1);
    FUN_00600ef0(unaff_EDI);
  }
  return;
}

