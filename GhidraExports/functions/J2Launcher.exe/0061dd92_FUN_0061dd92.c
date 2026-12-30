// FUN_0061dd92 at 0061dd92

undefined4 FUN_0061dd92(void)

{
  void *_Src;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  FUN_00617100();
  _Src = (void *)(*(int *)(unaff_EBP + 0xc) * 0x110 + 8 + *extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_00616e10((int)_Src + 0x30,0x10);
  FUN_00616e10((int)_Src + 0x40,0x10);
  FUN_00616e10((int)_Src + 0x50,0x10);
  FUN_00616e10((int)_Src + 0x60,0x10);
  FUN_00616e10((int)_Src + 0x70,0x10);
  FUN_00616e10((int)_Src + 0x80,0x10);
  FUN_00616e10((int)_Src + 0x90,0x10);
  FUN_00616e10((int)_Src + 0xa0,0x10);
  FUN_00616e10((int)_Src + 0xb0,0x10);
  FUN_00616e10((int)_Src + 0xc0,0x10);
  FUN_00616e10((int)_Src + 0xd0,0x10);
  FUN_00616e10((int)_Src + 0xe0,0x10);
  FUN_00616e10((int)_Src + 0xf0,0x10);
  FUN_004e1d25((int)_Src + 0x100,0x10);
  FID_conflict__memcpy((void *)(unaff_EBP + -0x318),_Src,0x30);
  FUN_0061dc39(unaff_EBP + -0x318);
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00616a70();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

