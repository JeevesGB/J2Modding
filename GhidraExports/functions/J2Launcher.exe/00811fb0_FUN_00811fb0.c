// FUN_00811fb0 at 00811fb0

undefined1 FUN_00811fb0(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int *extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_6c [48];
  undefined4 uStack_3c;
  char *pcStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  FUN_005d811c();
  uStack_30 = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iStack_34 = unaff_EBP + -0x2c;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  pcStack_38 = (char *)0x811fd6;
  puVar2 = (undefined4 *)FUN_0080bc40();
  *(undefined4 *)(unaff_EBP + -0x20) = *puVar2;
  *(undefined4 *)(unaff_EBP + -0x1c) = puVar2[1];
  *(undefined4 *)(unaff_EBP + -0x18) = puVar2[2];
  if (*(int *)(unaff_EBP + -0x20) == 6) {
    pcStack_38 = *(char **)(unaff_EBP + -0x1c);
    if (pcStack_38 == (char *)0x1) {
      uStack_3c = 0x81210a;
      FUN_0080b290();
      *(undefined1 **)(unaff_EBP + -0x14) = auStack_6c;
      FUN_00616f50(unaff_EBP + 0x18);
      uVar1 = FUN_008115e0(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                           *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14));
    }
    else if (pcStack_38 == (char *)0x2) {
      uStack_3c = 0x8120df;
      FUN_0080b290();
      *(undefined1 **)(unaff_EBP + 0x14) = auStack_6c;
      FUN_00616f50(unaff_EBP + 0x18);
      uVar1 = FUN_008111b0(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
    }
    else if (pcStack_38 == (char *)0x3) {
      pcStack_38 = (char *)0x3;
      DAT_00a0b6a1 = 1;
      uStack_3c = 0x8120b7;
      FUN_0080b290();
      *(undefined1 **)(unaff_EBP + 0x14) = auStack_6c;
      FUN_00616f50(unaff_EBP + 0x18);
      uVar1 = FUN_008108f0(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
    }
    else if (pcStack_38 == (char *)0x4) {
      pcStack_38 = (char *)0x4;
      DAT_00a0b6a1 = 1;
      uStack_3c = 0x812087;
      FUN_0080b290();
      *(undefined1 **)(unaff_EBP + 0x14) = auStack_6c;
      FUN_00616f50(unaff_EBP + 0x18);
      uVar1 = FUN_00810d30(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
    }
    else if (pcStack_38 == (char *)0x5) {
      uStack_3c = 0x81204e;
      FUN_0080b290();
      *(undefined1 **)(unaff_EBP + -0x14) = auStack_6c;
      FUN_00616f50(unaff_EBP + 0x18);
      uVar1 = FUN_00823430(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                           *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14));
    }
    else {
      if (pcStack_38 != (char *)0x6) {
        pcStack_38 = s_7001A4E8F9AA73A1C53893B3256867FE_00c91f08;
        goto LAB_00812137;
      }
      uStack_3c = 0x81201d;
      FUN_0080b290();
      *(undefined1 **)(unaff_EBP + -0x14) = auStack_6c;
      FUN_00616f50(unaff_EBP + 0x18);
      uVar1 = FUN_00811ed0(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                           *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14));
    }
    *(undefined1 *)(unaff_EBP + -0xd) = uVar1;
  }
  else {
    pcStack_38 = s_7001A4E8F9AA73A1C53893B3256867FE_00c91f70;
LAB_00812137:
    uStack_3c = 0x81213c;
    (**(code **)(*extraout_ECX + 8))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uStack_3c = 0x812148;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined1 *)(unaff_EBP + -0xd);
}

