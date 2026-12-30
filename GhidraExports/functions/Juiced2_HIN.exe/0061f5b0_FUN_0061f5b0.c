// FUN_0061f5b0 at 0061f5b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0061f5b0(void)

{
  char *in_EAX;
  int *unaff_ESI;
  
  FUN_0061be10(unaff_ESI,in_EAX);
  _DAT_007a0e94 = _DAT_007a0e94 + 1;
  *unaff_ESI = (int)jet::internal::CTexture_Base::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[2] + 4) + 8 + (int)unaff_ESI) =
       jet::internal::CTexture_Base::vftable;
  *(int *)(*(int *)(unaff_ESI[2] + 4) + 4 + (int)unaff_ESI) = *(int *)(unaff_ESI[2] + 4) + -0x1c;
  unaff_ESI[7] = 0;
  return;
}

