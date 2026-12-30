// FUN_0082aa69 at 0082aa69

undefined4 * FUN_0082aa69(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *extraout_ECX = &PTR_LAB_00c955d0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = &PTR_DAT_00c63a10;
  FUN_004e1b17();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0082a746();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  extraout_ECX[2] = extraout_ECX + 1;
  extraout_ECX[0xc] = extraout_ECX + 3;
  *(undefined1 *)(extraout_ECX + 0xe) = 0;
  FUN_00829e18();
  piVar1 = *(int **)(unaff_EBP + 8);
  uVar3 = (**(code **)(*piVar1 + 0x18))();
  cVar2 = FUN_0082a0d3(uVar3);
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(*piVar1 + 0x18))();
    uVar3 = FUN_0082a00d(uVar3);
    FUN_004e15ec(extraout_ECX,uVar3);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

