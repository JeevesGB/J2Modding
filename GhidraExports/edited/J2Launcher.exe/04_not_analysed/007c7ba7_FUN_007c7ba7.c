// FUN_007c7ba7 at 007c7ba7

undefined4 FUN_007c7ba7(void)

{
  byte *pbVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBP;
  undefined1 auStack_120 [28];
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  
  FUN_005d811c();
  _memset((void *)(unaff_EBP + -0x3c),0,0x1b);
  pvVar2 = *(void **)(unaff_EBP + 8);
  FID_conflict__memcpy((void *)(unaff_EBP + -0x20),pvVar2,0x10);
  uVar3 = 0;
  do {
    pbVar1 = (byte *)(unaff_EBP + -0x20 + uVar3);
    *pbVar1 = *pbVar1 ^ *(byte *)((int)pvVar2 + uVar3 + 0x10);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  uVar3 = 0;
  do {
    pbVar1 = (byte *)(unaff_EBP + -0x20 + uVar3);
    *pbVar1 = *pbVar1 ^ *(byte *)((int)pvVar2 + uVar3 + 0x20);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  pvVar2 = *(void **)(unaff_EBP + 0xc);
  FUN_007c6163();
  FID_conflict__memcpy((void *)((int)pvVar2 + 8),(void *)(unaff_EBP + -0x34),0x13);
  FUN_0047f936();
  FUN_0048020d();
  iStack_f0 = unaff_EBP + -0x50;
  uStack_f4 = 0x7c7c48;
  FUN_004802c0();
  uStack_f4 = 6;
  iStack_100 = unaff_EBP + -0x50;
  uStack_fc = 0x10;
  uStack_104 = 0x7c7c59;
  pvStack_f8 = (void *)((int)pvVar2 + 2);
  FUN_007c79c1();
  FUN_007c61d0();
  FID_conflict__memcpy((void *)((int)pvVar2 + 2),(void *)(unaff_EBP + -0x3a),0x19);
  uVar4 = FUN_0046f705();
  *(undefined4 *)(unaff_EBP + -0x10) = uVar4;
  FUN_007c79c1();
  iStack_f0 = 0x7c7c97;
  iStack_f0 = FID_conflict___time32((__time32_t *)0x0);
  uStack_f4 = 0x7c7c9d;
  FUN_005d87d8();
  uStack_f4 = 0x7c7ca2;
  iVar5 = FUN_005d87e5();
  *(undefined1 **)(unaff_EBP + 0xc) = &stack0xffffff14;
  iStack_f0 = *(undefined4 *)(unaff_EBP + 0x10);
  uStack_f4 = 0x7c7cba;
  FUN_004e1cbf();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 **)(unaff_EBP + -0x40) = auStack_120;
  FUN_004e1cbf(iVar5 % 100);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_007c7ab6(unaff_EBP + -0x60);
  FUN_007c6163(unaff_EBP + -0x60,pvVar2,unaff_EBP + -0x3c,0x1b,1);
  FID_conflict__memcpy(pvVar2,(void *)(unaff_EBP + -0x3c),0x1b);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0xc0ef093b;
}

