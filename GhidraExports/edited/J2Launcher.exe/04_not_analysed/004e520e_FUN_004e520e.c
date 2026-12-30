// FUN_004e520e at 004e520e

bool FUN_004e520e(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  code *pcVar6;
  int iVar7;
  int extraout_ECX;
  int iVar8;
  int unaff_EBP;
  bool bVar9;
  undefined1 auStack_1f4 [28];
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined *puStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  
  FUN_005d811c();
  iVar1 = *(int *)(unaff_EBP + 8);
  iVar7 = extraout_ECX + 0xc;
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  iStack_1bc = 0x4e5234;
  iStack_1b8 = iVar7;
  uVar3 = FUN_0082a00d();
  iVar8 = extraout_ECX + 0x40;
  *(undefined4 *)(unaff_EBP + 8) = uVar3;
  iStack_1bc = 0x4e5242;
  iStack_1b8 = iVar8;
  uVar3 = FUN_0082a00d();
  *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
  iStack_1b8 = iVar1 + 0x110;
  iStack_1bc = iVar1 + 0x10;
  uStack_1c0 = 0x4e5253;
  uStack_1c0 = (**(code **)(unaff_EBP + 8))();
  iStack_1c4 = 0x4e5257;
  iStack_1c4 = (**(code **)(unaff_EBP + -0x14))();
  puStack_1c8 = (undefined *)0x4e5263;
  iStack_1c4 = FUN_004e4c7c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  puStack_1c8 = (undefined *)0x4e526f;
  iStack_1c4 = FUN_0082a00d();
  puStack_1c8 = (undefined *)0x4e5278;
  FUN_004e4c7c();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iStack_1c4 = 0x4e5287;
  FUN_0061e278();
  iStack_1c4 = unaff_EBP + -0x48;
  puStack_1c8 = (undefined *)0x4e5292;
  iVar4 = FUN_0082a00d();
  if (iVar4 == 0) {
    iStack_1c4 = iVar7;
    if (*(int *)(iVar1 + 8) == -0xe58c3b3) {
      puStack_1c8 = (undefined *)0x4e532b;
      pcVar5 = (code *)FUN_0082a00d();
      puStack_1c8 = (undefined *)0x4e5335;
      iStack_1c4 = iVar8;
      pcVar6 = (code *)FUN_0082a00d();
      iStack_1c4 = iVar1 + 0x110;
      puStack_1c8 = &DAT_00c63e20;
      iStack_1cc = 0x4e5348;
      puStack_1c8 = (undefined *)FUN_0046f664();
      iStack_1cc = 0x4e534c;
      iStack_1cc = (*pcVar5)();
      uStack_1d0 = 0x4e534f;
      iStack_1c4 = (*pcVar6)();
      puStack_1c8 = (undefined *)0x4e5358;
      iStack_1c4 = FUN_004e4c7c();
      *(undefined1 *)(unaff_EBP + -4) = 4;
      puStack_1c8 = (undefined *)0x4e5364;
      uVar3 = FUN_0082a00d();
      *(undefined1 **)(unaff_EBP + 8) = auStack_1f4;
      FUN_004e4c7c(uVar3);
      FUN_004e4e45(unaff_EBP + -0x14c);
      iStack_1c4 = 0x4e538c;
      FUN_0061e278();
    }
    else {
      if (*(int *)(iVar1 + 8) != 0x46dcba82) goto LAB_004e53a3;
      puStack_1c8 = (undefined *)0x4e52b7;
      pcVar5 = (code *)FUN_0082a00d();
      puStack_1c8 = (undefined *)0x4e52c1;
      iStack_1c4 = iVar8;
      pcVar6 = (code *)FUN_0082a00d();
      iStack_1c4 = iVar1 + 0x110;
      puStack_1c8 = &DAT_00c63e20;
      iStack_1cc = 0x4e52d4;
      puStack_1c8 = (undefined *)FUN_0046f664();
      iStack_1cc = 0x4e52d8;
      iStack_1cc = (*pcVar5)();
      uStack_1d0 = 0x4e52db;
      iStack_1c4 = (*pcVar6)();
      puStack_1c8 = (undefined *)0x4e52e7;
      iStack_1c4 = FUN_004e4c7c();
      *(undefined1 *)(unaff_EBP + -4) = 3;
      puStack_1c8 = (undefined *)0x4e52f3;
      uVar3 = FUN_0082a00d();
      *(undefined1 **)(unaff_EBP + 8) = auStack_1f4;
      FUN_004e4c7c(uVar3);
      FUN_004e4e45(unaff_EBP + -0x1b4);
      iStack_1c4 = 0x4e531b;
      FUN_0061e278();
    }
    *(undefined1 *)(unaff_EBP + -4) = 2;
    iStack_1c4 = 0x4e5398;
    FUN_0061e278();
    iStack_1c4 = unaff_EBP + -0x48;
    puStack_1c8 = (undefined *)0x4e53a3;
    FUN_0082a00d();
  }
LAB_004e53a3:
  iStack_1c4 = unaff_EBP + -0x48;
  puStack_1c8 = (undefined *)0x4e53ae;
  iVar7 = FUN_0082a00d();
  if (iVar7 == 0) {
    iVar7 = *(int *)(unaff_EBP + -0x10);
    iVar4 = *(int *)(iVar7 + 0x74);
    if ((((iVar4 != 1) && (iVar4 != 2)) && (iVar4 != 7)) && (iVar4 != 8)) {
      iVar8 = *(int *)(iVar1 + 0xc);
      if (iVar8 == 0) {
        *(undefined4 *)(iVar7 + 0x74) = 3;
      }
      else if (iVar8 == 1) {
        *(undefined4 *)(iVar7 + 0x74) = 6;
      }
      else if (iVar8 == 2) {
        *(undefined4 *)(iVar7 + 0x74) = 5;
      }
      else if ((iVar8 == 3) && (iVar4 == 0)) {
        *(undefined4 *)(iVar7 + 0x74) = 4;
      }
    }
    puStack_1c8 = (undefined *)(iVar1 + 0x210);
    iStack_1c4 = 0;
    iStack_1cc = 0x4e5411;
    FUN_004e15ec();
  }
  else {
    iStack_1c4 = iVar1 + 0x10;
    puStack_1c8 = (undefined *)0x4e5422;
    iVar7 = (*DAT_00cc74e6)();
    if (iVar7 != 0) {
      iStack_1c4 = 0;
      puStack_1c8 = (undefined *)0x4e5441;
      FUN_004e1cbf();
      iStack_1c4 = 0;
      *(undefined1 *)(unaff_EBP + -4) = 5;
      puStack_1c8 = (undefined *)0x4e5452;
      FUN_004e1cbf();
      iStack_1c4 = unaff_EBP + -0x48;
      *(undefined1 *)(unaff_EBP + -4) = 6;
      puStack_1c8 = (undefined *)0x4e5461;
      uStack_1d0 = FUN_0082a00d();
      iStack_1c4 = unaff_EBP + -0xe4;
      puStack_1c8 = (undefined *)(unaff_EBP + -0xb0);
      iStack_1cc = iVar1 + 0x110;
      uStack_1d8 = 0x4e5480;
      iStack_1d4 = iVar7;
      cVar2 = FUN_004e4f5c();
      bVar9 = cVar2 != '\0';
      if (bVar9) {
        *(undefined1 **)(unaff_EBP + 8) = auStack_1f4;
        FUN_004e4ce2(unaff_EBP + -0x48);
        FUN_004e4e45(unaff_EBP + -0x7c);
        iStack_1c4 = 0x4e54b0;
        FUN_0061e278();
      }
      *(undefined1 *)(unaff_EBP + -4) = 5;
      iStack_1c4 = 0x4e54c1;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 2;
      iStack_1c4 = 0x4e54d0;
      FUN_0061e278();
      goto LAB_004e54d0;
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x74) = 8;
  }
  bVar9 = false;
LAB_004e54d0:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iStack_1c4 = 0x4e54dc;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return bVar9;
}

