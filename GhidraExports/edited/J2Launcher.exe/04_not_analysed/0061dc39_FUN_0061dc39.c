// FUN_0061dc39 at 0061dc39

undefined4 * FUN_0061dc39(void)

{
  undefined4 *puVar1;
  undefined4 *extraout_ECX;
  int iVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_005d811c();
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  puVar3 = puVar1;
  puVar4 = extraout_ECX;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_00616f50(puVar1 + 0xc);
  iVar2 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00616f50(iVar2 + 100);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_00616f50(iVar2 + 0x98);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00616f50(iVar2 + 0xcc);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_00616f50(iVar2 + 0x100);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_00616f50(iVar2 + 0x134);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_00616f50(iVar2 + 0x168);
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_00616f50(iVar2 + 0x19c);
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_00616f50(iVar2 + 0x1d0);
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_00616f50(iVar2 + 0x204);
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_00616f50(iVar2 + 0x238);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_00616f50(iVar2 + 0x26c);
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  FUN_00616f50(iVar2 + 0x2a0);
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  FUN_004e4ce2(iVar2 + 0x2d4);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

