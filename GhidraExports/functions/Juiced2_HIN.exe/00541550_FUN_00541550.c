// FUN_00541550 at 00541550

void FUN_00541550(void)

{
  HANDLE pvVar1;
  undefined4 *unaff_ESI;
  LPCSTR unaff_EDI;
  
  *unaff_ESI = CJETSndWavFile::vftable;
  unaff_ESI[0x44] = 0;
  unaff_ESI[0x45] = 0;
  unaff_ESI[0x46] = 0;
  unaff_ESI[0x48] = 0;
  pvVar1 = CreateFileA(unaff_EDI,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0);
  unaff_ESI[0x43] = pvVar1;
  if (pvVar1 == (HANDLE)0xffffffff) {
    FUN_004320d2();
  }
  return;
}

