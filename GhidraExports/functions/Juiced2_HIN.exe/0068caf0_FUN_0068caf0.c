// FUN_0068caf0 at 0068caf0

int FUN_0068caf0(int param_1)

{
  int iVar1;
  int iVar2;
  char *unaff_EDI;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = __stricmp((&PTR_s_eyeUD_00768820)[iVar2],unaff_EDI);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    if (0xb < iVar2) {
      return 0;
    }
  }
  if (iVar2 == 0) {
    return param_1 + 0x314;
  }
  if (iVar2 != 1) {
    return iVar2 * 0x10 + 0x304 + param_1;
  }
  return param_1 + 0x318;
}

