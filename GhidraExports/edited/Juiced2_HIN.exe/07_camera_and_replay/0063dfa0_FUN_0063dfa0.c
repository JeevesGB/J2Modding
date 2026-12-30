// FUN_0063dfa0 at 0063dfa0

void FUN_0063dfa0(void)

{
  int iVar1;
  int *in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = CJETHighscoresSaveLoad_OS::vftable;
  unaff_ESI[2] = 0;
  iVar1 = *in_EAX;
  unaff_ESI[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  FUN_00644290(DAT_0079e770);
  DAT_0079e770[0xf] = 2;
  *(undefined8 *)(unaff_ESI + 4) = 0;
  *(undefined8 *)(unaff_ESI + 6) = 0;
  *(undefined8 *)(unaff_ESI + 8) = 0;
  *(undefined8 *)(unaff_ESI + 10) = 0;
  return;
}

