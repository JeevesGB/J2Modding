// FUN_005415b0 at 005415b0

void FUN_005415b0(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CJETSndWavFile::vftable;
  if (unaff_ESI[0x46] != 0) {
    FUN_0056e3b0(unaff_ESI[0x46]);
  }
  if (unaff_ESI[0x48] != 0) {
    FUN_0056e3b0(unaff_ESI[0x48]);
  }
  if ((HANDLE)unaff_ESI[0x44] != (HANDLE)0x0) {
    CloseHandle((HANDLE)unaff_ESI[0x44]);
  }
  if ((HANDLE)unaff_ESI[0x43] != (HANDLE)0x0) {
    CloseHandle((HANDLE)unaff_ESI[0x43]);
  }
  *unaff_ESI = IJETSndAudioFile::vftable;
  return;
}

