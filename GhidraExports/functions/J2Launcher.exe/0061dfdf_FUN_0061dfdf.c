// FUN_0061dfdf at 0061dfdf

undefined1 FUN_0061dfdf(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *extraout_ECX;
  undefined1 uVar6;
  int unaff_EBP;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 auStack_78 [36];
  undefined4 uStack_54;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004e4d5e();
  iVar5 = *(int *)(*extraout_ECX + 4);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if ((iVar5 == 0x1f) || (iVar5 < *(int *)(unaff_EBP + 0x310))) {
LAB_0061e00d:
    uVar6 = 0;
  }
  else {
    if (0 < iVar5) {
      uVar2 = FUN_00616b60();
      if (uVar2 < 0x10) {
        *(undefined1 **)(unaff_EBP + -0x10) = auStack_78;
        FUN_00616f50(unaff_EBP + 0x1a4);
        cVar1 = FUN_0061df0a();
        if (cVar1 != '\0') goto LAB_0061e00d;
      }
    }
    if (*(int *)(unaff_EBP + 0x310) != *(int *)(*extraout_ECX + 4)) {
      FUN_004e15ec();
      while( true ) {
        iVar5 = FUN_0082a00d();
        if (iVar5 <= *(int *)(unaff_EBP + 0x310)) break;
        iVar3 = FUN_0082a00d();
        iVar4 = FUN_0082a00d();
        puVar7 = (undefined4 *)(iVar3 * 0x110 + -0x108 + *extraout_ECX);
        puVar8 = (undefined4 *)(iVar4 * 0x110 + 8 + *extraout_ECX);
        for (iVar5 = 0x44; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_0056b9c0();
      }
    }
    iVar5 = *(int *)(unaff_EBP + 0x310);
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_00616db0();
    FUN_004e4c0b();
    uStack_54 = 0x61e1e7;
    FID_conflict__memcpy((void *)(iVar5 * 0x110 + 8 + *extraout_ECX),(void *)(unaff_EBP + 8),0x30);
    *(int *)(*extraout_ECX + 4) = *(int *)(*extraout_ECX + 4) + 1;
    uVar6 = 1;
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00616a70();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar6;
}

