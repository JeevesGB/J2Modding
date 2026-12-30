// FUN_004e5ebd at 004e5ebd

void FUN_004e5ebd(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int unaff_EBP;
  int iVar5;
  int iVar6;
  undefined1 auStack_130 [36];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  char *pcStack_f8;
  char *pcStack_f4;
  undefined4 uStack_f0;
  char *pcStack_ec;
  char *pcStack_e8;
  
  FUN_005d811c();
  puVar2 = PTR_FUN_00cc754e;
  pcStack_e8 = s_LoadLibraryA_00c60644;
  pcStack_ec = s_KERNEL32_DLL_00c64570;
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  uStack_f0 = 0x4e5ee7;
  uStack_f0 = (*(code *)puVar2)();
  puVar1 = PTR_FUN_00cc74e2;
  pcStack_f4 = (char *)0x4e5ef0;
  pcStack_f4 = (char *)(*(code *)PTR_FUN_00cc74e2)();
  iVar5 = extraout_ECX + 0xc;
  uStack_fc = 0x4e5efc;
  pcStack_f8 = (char *)iVar5;
  FUN_004e15ec();
  pcStack_f4 = s_GetProcAddress_00c60604;
  pcStack_f8 = s_KERNEL32_DLL_00c64570;
  uStack_fc = 0x4e5f08;
  uStack_fc = (*(code *)puVar2)();
  iStack_100 = 0x4e5f0b;
  iStack_100 = (*(code *)puVar1)();
  iVar6 = *(int *)(unaff_EBP + -0x10) + 0x40;
  uStack_108 = 0x4e5f1a;
  iStack_104 = iVar6;
  FUN_004e15ec();
  iStack_104 = 0x4e5f22;
  iStack_100 = iVar5;
  iVar3 = FUN_0082a00d();
  if (iVar3 != 0) {
    iStack_104 = 0x4e5f30;
    iStack_100 = iVar5;
    uStack_108 = FUN_0082a00d();
    iStack_100 = 0x10;
    iStack_104 = 0;
    uStack_10c = 0x4e5f39;
    iStack_100 = FUN_0061d675();
    iStack_104 = 0x4e5f45;
    iStack_100 = FUN_004e4c7c();
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iStack_104 = 0x4e5f50;
    uVar4 = FUN_0082a00d();
    *(undefined1 **)(unaff_EBP + -0x14) = auStack_130;
    FUN_004e4c7c(uVar4);
    FUN_004e4e45(unaff_EBP + -0x48);
    iStack_100 = 0x4e5f71;
    FUN_0061e278();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iStack_100 = 0x4e5f80;
    FUN_0061e278();
  }
  iStack_104 = 0x4e5f88;
  iStack_100 = iVar6;
  iVar3 = FUN_0082a00d();
  if (iVar3 != 0) {
    iStack_104 = 0x4e5f94;
    iStack_100 = iVar6;
    uStack_108 = FUN_0082a00d();
    iStack_100 = 0x10;
    iStack_104 = 0;
    uStack_10c = 0x4e5f9d;
    iStack_100 = FUN_0061d675();
    iStack_104 = 0x4e5fa9;
    iStack_100 = FUN_004e4c7c();
    *(undefined4 *)(unaff_EBP + -4) = 1;
    iStack_104 = 0x4e5fb8;
    uVar4 = FUN_0082a00d();
    *(undefined1 **)(unaff_EBP + -0x14) = auStack_130;
    FUN_004e4c7c(uVar4);
    FUN_004e4e45(unaff_EBP + -0x7c);
    iStack_100 = 0x4e5fd9;
    FUN_0061e278();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iStack_100 = 0x4e5fe8;
    FUN_0061e278();
  }
  iStack_100 = 0x4e5ff0;
  FUN_004e5803();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

