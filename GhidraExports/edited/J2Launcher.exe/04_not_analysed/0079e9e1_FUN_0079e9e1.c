// FUN_0079e9e1 at 0079e9e1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0079e9e1(void)

{
  void *_Dst;
  undefined4 uVar1;
  size_t sVar2;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  FUN_004e1e42(s_7001961B3D6CB725656D9C0BA4E50F9A_00c8a3c0,2);
  FUN_0079e361();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0082fe95(extraout_ECX + 4);
  FUN_0082fe95(extraout_ECX + 0x104);
  uVar1 = FUN_00489380(unaff_EBP + -0x1838,s_7001961B3D6CB725656D9C0BA4E50F9A_00c8a320,
                       extraout_ECX + 4,extraout_ECX + 0x104);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0079e353(uVar1);
  if (*(int *)(unaff_EBP + -0x438) != 0) {
    _free(*(void **)(unaff_EBP + -0x438));
  }
  _Dst = *(void **)(unaff_EBP + 0xc);
  _memset(_Dst,0,0x10);
  FUN_00476741(unaff_EBP + -0x434,*(undefined4 *)(unaff_EBP + 8),0x10);
  uVar1 = FUN_00489380(unaff_EBP + -0x1838,s_7001961B3D6CB725656D9C0BA4E50F9A_00c8a2b0,
                       unaff_EBP + -0x434);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0079e353(uVar1);
  if (*(int *)(unaff_EBP + -0x438) != 0) {
    _free(*(void **)(unaff_EBP + -0x438));
  }
  _memset((void *)(unaff_EBP + -0x334),0,0x100);
  FUN_00476741(unaff_EBP + -0x334,*(undefined4 *)(unaff_EBP + 8),0xe);
  uVar1 = FUN_00489380(unaff_EBP + -0x1838,s_7001961B3D6CB725656D9C0BA4E50F9A_00c8a230,
                       unaff_EBP + -0x334);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0079e353(uVar1);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + -0x438) != 0) {
    _free(*(void **)(unaff_EBP + -0x438));
  }
  FUN_0082fa11(0);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0082fe95(unaff_EBP + -0x334);
  FUN_0082fa11(0);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  uVar1 = FUN_00830524(unaff_EBP + -0x34,unaff_EBP + -0x14);
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_0082fa59(uVar1);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0082fa94();
  _memset((void *)(unaff_EBP + -0x234),0,0x100);
  FUN_0082fa47(unaff_EBP + -0x234);
  sVar2 = _strlen((char *)(unaff_EBP + -0x234));
  uVar1 = FUN_00489380(unaff_EBP + -0x1838,s_7001961B3D6CB725656D9C0BA4E50F9A_00c8a190,
                       unaff_EBP + -0x234,sVar2);
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_0079e353(uVar1);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  if (*(int *)(unaff_EBP + -0x438) != 0) {
    _free(*(void **)(unaff_EBP + -0x438));
  }
  FUN_00831f05(unaff_EBP + -0x234,_Dst);
  _memset((void *)(unaff_EBP + -0x134),0,0x100);
  FUN_00476741(unaff_EBP + -0x134,_Dst,0x10);
  uVar1 = FUN_00489380(unaff_EBP + -0x1838,s_7001961B3D6CB725656D9C0BA4E50F9A_00c8a0f0,
                       unaff_EBP + -0x134);
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_0079e353(uVar1);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  if (*(int *)(unaff_EBP + -0x438) != 0) {
    _free(*(void **)(unaff_EBP + -0x438));
  }
  _memset((void *)(unaff_EBP + -0x134),0,0x100);
  FUN_00831f54(_Dst,unaff_EBP + -0x134);
  uVar1 = FUN_00489380(unaff_EBP + -0x1838,s_7001961B3D6CB725656D9C0BA4E50F9A_00c8a070,
                       unaff_EBP + -0x134);
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_0079e353(uVar1);
  if (*(int *)(unaff_EBP + -0x438) != 0) {
    _free(*(void **)(unaff_EBP + -0x438));
  }
  uVar1 = FUN_00489380(unaff_EBP + -0x1838,s_7001961B3D6CB725656D9C0BA4E50F9A_00c89ff8);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_0079e353(uVar1);
  if (*(int *)(unaff_EBP + -0x438) != 0) {
    _free(*(void **)(unaff_EBP + -0x438));
  }
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0079e396();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0xc0ef093b;
}

