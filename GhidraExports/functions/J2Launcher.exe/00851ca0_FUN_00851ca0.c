// FUN_00851ca0 at 00851ca0

bool FUN_00851ca0(void)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_ec [36];
  undefined4 uStack_c8;
  undefined *puStack_c4;
  undefined4 *puStack_c0;
  undefined1 auStack_b4 [52];
  undefined4 uStack_80;
  
  FUN_005d811c();
  uStack_80 = 0x851cbc;
  pvVar1 = operator_new(0x78b8);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00851c30();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined1 **)(unaff_EBP + -0x10) = auStack_b4;
  *extraout_ECX = uVar2;
  FUN_00850c50();
  FUN_00888b30();
  puStack_c0 = (undefined4 *)0x851cfd;
  puVar3 = operator_new(0x2fd0);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar3;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_008103a0();
    *puVar3 = &PTR_DAT_00c70084;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[1] = puVar3;
  puStack_c0 = puVar3 + 0x712;
  puStack_c4 = (undefined *)0x851d38;
  FUN_005d8620();
  iVar4 = extraout_ECX[1];
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(unaff_EBP + 0xc);
  puStack_c0 = (undefined4 *)0x851d52;
  FUN_00616d20();
  *(undefined4 *)(unaff_EBP + -4) = 2;
  FUN_0080b030();
  puStack_c0 = (undefined4 *)(unaff_EBP + -0x78);
  puStack_c4 = (undefined *)0x851d6b;
  FUN_0081f320();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  puStack_c0 = (undefined4 *)0x851d79;
  uVar2 = FUN_0082a00d();
  *(undefined1 **)(unaff_EBP + 8) = auStack_ec;
  FUN_004e1cbf(uVar2);
  FUN_008106c0();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0061e278();
  puStack_c0 = (undefined4 *)0x104;
  puStack_c4 = (undefined *)0x851dac;
  iVar4 = thunk_FUN_004e348b();
  if (iVar4 != 0) {
    puStack_c4 = (undefined *)0x0;
    uStack_c8 = 0x851dc5;
    uVar2 = FUN_0047573d();
    extraout_ECX[0x401a] = uVar2;
  }
  else {
    puStack_c4 = &DAT_00c9f304;
    uStack_c8 = 0x851dbd;
    (**(code **)(*(int *)extraout_ECX[1] + 8))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  puStack_c4 = (undefined *)0x851dda;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar4 != 0;
}

