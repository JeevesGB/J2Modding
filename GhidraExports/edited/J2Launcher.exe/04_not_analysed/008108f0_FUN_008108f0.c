// FUN_008108f0 at 008108f0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_008108f0(void)

{
  undefined4 *puVar1;
  char *_Src;
  undefined4 uVar2;
  int iVar3;
  undefined4 *extraout_ECX;
  undefined1 uVar4;
  int unaff_EBP;
  undefined1 auStack_1b90 [716];
  undefined4 uStack_18c4;
  int iStack_18c0;
  undefined1 auStack_18bc [16];
  undefined4 uStack_18ac;
  char *pcStack_18a8;
  char *pcStack_18a4;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00617100();
  iStack_18c0 = unaff_EBP + 0x10;
  *(undefined1 **)(unaff_EBP + -0x10) = auStack_18bc;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  uStack_18c4 = 0x810948;
  FUN_00616f50();
  iStack_18c0 = unaff_EBP + -0x484;
  uStack_18c4 = 0x810956;
  FUN_00810730();
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_004e4d5e();
  iStack_18c0 = unaff_EBP + 0x10;
  *(undefined1 **)(unaff_EBP + -0x10) = auStack_18bc;
  *(undefined1 *)(unaff_EBP + -4) = 5;
  uStack_18c4 = 0x810987;
  FUN_00616f50();
  iStack_18c0 = unaff_EBP + -0x484;
  uStack_18c4 = 0x810995;
  FUN_00810730();
  if (*(short *)(*(int *)(unaff_EBP + 8) + 0x28) == 0) {
    uVar4 = 0;
  }
  else {
    FUN_0082b5d9();
    _Src = (char *)FUN_00807e30();
    FUN_004e4eda();
    pcStack_18a4 = (char *)0x8109dd;
    _sscanf(_Src,&DAT_00c60c80);
    FUN_0082a00d();
    FUN_0082a00d();
    uVar2 = FUN_0082a00d();
    *(undefined4 *)(unaff_EBP + 8) = uVar2;
    pcStack_18a8 = (char *)(unaff_EBP + -0x1888);
    pcStack_18a4 = s_7001634FA3F1B38221BDE160F9866A2D_00c91948;
    uStack_18ac = 0x810a3b;
    FUN_00489380();
    puVar1 = (undefined4 *)*extraout_ECX;
    *(undefined1 *)(unaff_EBP + -4) = 6;
    (*(code *)*puVar1)();
    *(undefined1 *)(unaff_EBP + -4) = 5;
    if (*(int *)(unaff_EBP + -0x488) != 0) {
      _free(*(void **)(unaff_EBP + -0x488));
    }
    FUN_0082a00d();
    FUN_0082a00d();
    pcStack_18a4 = (char *)0x810a8b;
    FUN_004e15ec();
    iVar3 = FUN_0082a00d();
    if (iVar3 < 0) {
      pcStack_18a4 = (char *)(unaff_EBP + -0x484);
      pcStack_18a8 = (char *)0x810aac;
      FUN_0080b470();
      pcStack_18a8 = s_7001913070036090EAC36AE4B8ECB2D0_00c919b0;
      uStack_18ac = 0x810ab7;
      (**(code **)*extraout_ECX)();
      FUN_006167c0();
      FUN_006167c0();
      FUN_006167c0();
      uVar4 = 0;
    }
    else {
      FUN_0082a00d();
      FUN_0081e420();
      FUN_0082a00d();
      uVar2 = FUN_0081e420();
      *(undefined4 *)(unaff_EBP + 8) = uVar2;
      FUN_004e1cbf();
      *(undefined1 *)(unaff_EBP + -4) = 7;
      uVar2 = FUN_004e1cbf();
      *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
      *(undefined1 *)(unaff_EBP + -4) = 8;
      FUN_0082a00d();
      FUN_0082a00d();
      pcStack_18a4 = (char *)0x810b68;
      FUN_004e15ec();
      *(undefined1 *)(unaff_EBP + -4) = 7;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 5;
      FUN_0061e278();
      FUN_004e1cbf();
      *(undefined1 *)(unaff_EBP + -4) = 9;
      uVar2 = FUN_004e1cbf();
      *(undefined4 *)(unaff_EBP + 8) = uVar2;
      *(undefined1 *)(unaff_EBP + -4) = 10;
      uVar2 = FUN_004e1cbf();
      *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
      *(undefined1 *)(unaff_EBP + -4) = 0xb;
      FUN_0082a00d();
      FUN_0082a00d();
      FUN_0082a00d();
      pcStack_18a4 = (char *)0x810bf6;
      FUN_004e15ec();
      *(undefined1 *)(unaff_EBP + -4) = 10;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 9;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 5;
      FUN_0061e278();
      iVar3 = FUN_0082a00d();
      if (-1 < iVar3) {
        FUN_0082a00d();
        pcStack_18a4 = (char *)(unaff_EBP + -0x484);
        pcStack_18a8 = (char *)0x810c54;
        FUN_0080b470();
      }
      (**(code **)*extraout_ECX)();
      FUN_006167c0();
      FUN_006167c0();
      FUN_006167c0();
      uVar4 = 1;
    }
    *(undefined1 **)(unaff_EBP + 8) = auStack_1b90;
    FUN_0061dc39(unaff_EBP + -0x484);
    FUN_0061e21c();
  }
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00616a70();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar4;
}

