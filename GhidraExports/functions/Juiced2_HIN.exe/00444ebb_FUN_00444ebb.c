// FUN_00444ebb at 00444ebb

void __fastcall FUN_00444ebb(int *param_1)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *unaff_EDI;
  
  iVar1 = *param_1;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(byte *)(iVar2 + 0x10) < *unaff_EDI) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  if ((iVar4 == iVar1) || (*unaff_EDI < *(byte *)(iVar4 + 0x10))) {
    iVar4 = iVar1;
  }
  *in_EAX = iVar4;
  return;
}

