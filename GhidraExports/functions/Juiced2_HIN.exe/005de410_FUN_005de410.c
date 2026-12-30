// FUN_005de410 at 005de410

void FUN_005de410(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_EDI;
  
  if (DAT_007a0d1c == 0) {
    uVar2 = FUN_00571ed0();
    iVar3 = FUN_00401063(0x18,0x10,0,0,uVar2);
    if (iVar3 == 0) {
      DAT_007a0d1c = 0;
    }
    else {
      DAT_007a0d1c = FUN_005de130();
    }
  }
  iVar1 = DAT_007a0d1c;
  iVar3 = *unaff_EDI;
  if (0xffff < iVar3) {
    iVar3 = iVar3 + -0xffca;
  }
  *(int **)(*(int *)(DAT_007a0d1c + 8) + iVar3 * 4) = unaff_EDI;
  iVar3 = *unaff_EDI;
  if (iVar3 < 0x10000) {
    *(undefined4 *)(*(int *)(iVar1 + 0xc) + iVar3 * 4) = param_1;
    return;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0xc) + -0x3ff28 + iVar3 * 4) = param_1;
  return;
}

