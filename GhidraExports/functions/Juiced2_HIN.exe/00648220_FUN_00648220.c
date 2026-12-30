// FUN_00648220 at 00648220

void FUN_00648220(undefined4 param_1)

{
  int iVar1;
  int *in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::public_interface::IStreamDecompressor::vftable;
  iVar1 = *in_EAX;
  unaff_ESI[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[0x2004] = 0;
  unaff_ESI[0x2005] = 0;
  unaff_ESI[0x2006] = 0;
  unaff_ESI[0x2007] = param_1;
  unaff_ESI[0x4dc0] = 0;
  _memset(unaff_ESI + 0x4dc1,0,0x38);
  unaff_ESI[0x4dcb] = unaff_ESI + 0x2008;
  unaff_ESI[2] = 0;
  return;
}

