// FUN_0079ecfc at 0079ecfc

undefined4 FUN_0079ecfc(void)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 uVar5;
  
  FUN_005d811c();
  FUN_0079e3cb();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0082fe95(extraout_ECX + 4);
  FUN_0082fe95(extraout_ECX + 0x104);
  FUN_0082fe95(extraout_ECX + 0x204);
  FUN_0082fe95(extraout_ECX + 0x304);
  FUN_0079e3cb();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0082fe95(extraout_ECX + 0x404);
  FUN_0082fe95(extraout_ECX + 0x504);
  FUN_0082fe95(extraout_ECX + 0x604);
  FUN_0082fe95(extraout_ECX + 0x704);
  if ((*(int *)(unaff_EBP + 8) == 0) || (*(int *)(unaff_EBP + 0xc) == 0)) {
    uVar5 = 0xd741a52d;
  }
  else {
    _memset((void *)(unaff_EBP + -0x864),0,0x400);
    FUN_00476741(unaff_EBP + -0x864,*(undefined4 *)(unaff_EBP + 0xc),0x40);
    _memset((void *)(unaff_EBP + -0x264),0,0x100);
    FUN_00831f54(*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0x264);
    FUN_0082fa11(0);
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_0082fe95(unaff_EBP + -0x264);
    FUN_00830546(unaff_EBP + -0x1c,unaff_EBP + -0x14);
    *(undefined1 *)(unaff_EBP + -4) = 3;
    _memset((void *)(unaff_EBP + -0x464),0,0x100);
    FUN_0082fa47(unaff_EBP + -0x464);
    FUN_00830546(unaff_EBP + -0x24,unaff_EBP + -0x1c);
    *(undefined1 *)(unaff_EBP + -4) = 4;
    _memset((void *)(unaff_EBP + -0x364),0,0x100);
    FUN_0082fa47(unaff_EBP + -0x364);
    pbVar2 = *(byte **)(unaff_EBP + 0x10);
    FUN_00831f05(unaff_EBP + -0x364,pbVar2);
    _memset((void *)(unaff_EBP + -0x164),0,0x100);
    FUN_00476741(unaff_EBP + -0x164,pbVar2,0x10);
    _memset((void *)(unaff_EBP + -0x164),0,0x100);
    FUN_00831f54(pbVar2,unaff_EBP + -0x164);
    iVar3 = *(int *)(unaff_EBP + 0xc);
    *(undefined4 *)(unaff_EBP + 0xc) = 0x10;
    pbVar4 = pbVar2;
    do {
      *pbVar4 = *pbVar4 ^ pbVar4[iVar3 - (int)pbVar2];
      pbVar4 = pbVar4 + 1;
      piVar1 = (int *)(unaff_EBP + 0xc);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
    _memset((void *)(unaff_EBP + -0x164),0,0x100);
    FUN_00476741(unaff_EBP + -0x164,pbVar2,0x10);
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_0082fa94();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_0082fa94();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_0082fa94();
    uVar5 = 0xc0ef093b;
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0079e40c();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0079e40c();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar5;
}

