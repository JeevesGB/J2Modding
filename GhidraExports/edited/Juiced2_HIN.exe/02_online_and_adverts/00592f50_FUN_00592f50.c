// FUN_00592f50 at 00592f50

void FUN_00592f50(int param_1)

{
  int iVar1;
  uint uVar2;
  int *unaff_EDI;
  
  iVar1 = unaff_EDI[2];
  if (unaff_EDI[1] == iVar1 * 0x58 + *unaff_EDI) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_005937e0(unaff_EDI,uVar2);
  }
  iVar1 = unaff_EDI[1];
  unaff_EDI[1] = iVar1 + 0x58;
  if (iVar1 != 0) {
    FUN_00593450(param_1);
  }
  return;
}

