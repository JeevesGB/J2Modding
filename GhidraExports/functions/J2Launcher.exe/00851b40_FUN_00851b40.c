// FUN_00851b40 at 00851b40

int FUN_00851b40(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  if (*(int *)(extraout_ECX + 0xc) == 0) {
    iVar2 = -1;
  }
  else if (*(int *)(extraout_ECX + 0x10) == 0) {
    iVar2 = -2;
  }
  else {
    iVar2 = FUN_00807350(*(int *)(extraout_ECX + 0x10));
    if (iVar2 == 0) {
      iVar2 = -4;
    }
    else {
      iVar2 = FUN_00807e30(iVar2,unaff_EBP + -0x3c,0);
      if (iVar2 == 0) {
        iVar2 = -5;
      }
      else {
        FUN_00864950(*(undefined4 *)(extraout_ECX + 0x10));
        uVar3 = FUN_00861ed0(*(undefined4 *)(extraout_ECX + 0xc));
        uVar3 = FUN_0083fa30(*(undefined4 *)(unaff_EBP + 8),uVar3);
        *(undefined4 *)(extraout_ECX + 0x10) = uVar3;
        *(undefined4 *)(*(int *)(extraout_ECX + 4) + 0x10) = *(undefined4 *)(extraout_ECX + 0xc);
        uVar3 = FUN_008512c0(unaff_EBP + -0x78);
        *(undefined4 *)(unaff_EBP + -4) = 0;
        uVar3 = FUN_0082a00d(uVar3);
        iVar2 = *(int *)(extraout_ECX + 4);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(undefined4 *)(iVar2 + 8) = uVar3;
        FUN_0082a187();
        FUN_00852250(*(undefined4 *)(extraout_ECX + 0x10),unaff_EBP + -0x3c);
        cVar1 = FUN_0085f610(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(extraout_ECX + 0x2c));
        iVar2 = (-(uint)(cVar1 != '\0') & 4) - 3;
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}

