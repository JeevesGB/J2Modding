// FUN_007c7d14 at 007c7d14

undefined4 FUN_007c7d14(void)

{
  byte *pbVar1;
  void *_Src;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  undefined1 auStack_168 [36];
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  void *pvStack_124;
  
  FUN_005d811c();
  iVar5 = 0;
  FUN_004e4d5e();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004e15ec();
  _Src = *(void **)(unaff_EBP + 8);
LAB_007c7d4a:
  do {
    *(undefined4 **)(unaff_EBP + -0x48) = &uStack_134;
    iStack_138 = *(int *)(unaff_EBP + 0x10);
    uStack_13c = 0x7c7d5a;
    FUN_004e1cbf();
    *(undefined1 **)(unaff_EBP + -0x4c) = auStack_168;
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_004e1cbf(iVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_007c7ab6(unaff_EBP + -0x24);
    _memset((void *)(unaff_EBP + -0x44),0,0x19);
    FUN_007c6163();
    uVar2 = FUN_0046f705();
    *(undefined4 *)(unaff_EBP + -0x28) = uVar2;
    pvStack_124 = (void *)(unaff_EBP + -0xd);
    iStack_12c = unaff_EBP + -0x28;
    iStack_128 = 4;
    iStack_130 = 0x7c7dbc;
    FUN_007c79c1();
    iVar5 = iVar5 + 1;
    if (*(char *)(unaff_EBP + -0xd) != *(char *)(unaff_EBP + -0x44)) {
      if (iVar5 < 100) goto LAB_007c7d4a;
    }
    if ((99 < iVar5) && (*(char *)(unaff_EBP + -0xd) != *(char *)(unaff_EBP + -0x44)))
    goto LAB_007c7e89;
    FID_conflict__memcpy((void *)(unaff_EBP + -0x68),(void *)(unaff_EBP + -0x44),0x19);
    FUN_007c6da5();
    FUN_0047f936();
    iStack_128 = unaff_EBP + -0x104;
    iStack_12c = 0x7c7e18;
    pvStack_124 = _Src;
    FUN_0048020d();
    iStack_12c = unaff_EBP + -0x104;
    iStack_130 = unaff_EBP + -0xac;
    uStack_134 = 0x7c7e2b;
    FUN_004802c0();
    uStack_134 = 2;
    iStack_138 = unaff_EBP + -0x14;
    iStack_140 = unaff_EBP + -0xac;
    uStack_13c = 0x10;
    uStack_144 = 0x7c7e3f;
    FUN_007c79c1();
    _memcmp((void *)(unaff_EBP + -100),(void *)(unaff_EBP + -0x14),2);
    FUN_004e15ec();
    iVar3 = FUN_0082a00d();
    if (iVar3 != 0) {
      if (iVar5 < 100) goto LAB_007c7eaa;
      goto LAB_007c7e98;
    }
    if (99 < iVar5) {
LAB_007c7e98:
      iVar5 = FUN_0082a00d();
      if (iVar5 == 0) {
LAB_007c7e89:
        uVar2 = 0xd741a52d;
      }
      else {
LAB_007c7eaa:
        FID_conflict__memcpy((void *)(unaff_EBP + -0x44),(void *)(unaff_EBP + -0x68),0x19);
        FID_conflict__memcpy((void *)(unaff_EBP + -0x24),_Src,0x10);
        uVar4 = 0;
        do {
          pbVar1 = (byte *)(unaff_EBP + -0x24 + uVar4);
          *pbVar1 = *pbVar1 ^ *(byte *)((int)_Src + uVar4 + 0x10);
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x10);
        uVar4 = 0;
        do {
          pbVar1 = (byte *)(unaff_EBP + -0x24 + uVar4);
          *pbVar1 = *pbVar1 ^ *(byte *)((int)_Src + uVar4 + 0x20);
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x10);
        FUN_007c6163();
        pvStack_124 = (void *)0x7c7f0b;
        FID_conflict__memcpy(*(void **)(unaff_EBP + 0xc),(void *)(unaff_EBP + -0x68),0x19);
        uVar2 = 0xc0ef093b;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0061e278();
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return uVar2;
    }
  } while( true );
}

