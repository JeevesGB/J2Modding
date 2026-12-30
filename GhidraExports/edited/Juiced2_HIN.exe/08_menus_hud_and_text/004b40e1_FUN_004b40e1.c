// FUN_004b40e1 at 004b40e1

void FUN_004b40e1(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int unaff_EDI;
  
  iVar1 = FUN_004a99a3();
  iVar3 = *(int *)(iVar1 + 0x4c);
  iVar1 = *(int *)(iVar1 + 0x48);
  iVar2 = FUN_004a99a3();
  *(int *)(iVar2 + 0x14) = iVar3 - iVar1 >> 2;
  FUN_0049e364(unaff_EDI,1);
  iVar3 = FUN_004a99a3();
  puVar4 = FUN_004ac8b5(iVar3);
  puVar4[6] = param_1;
  puVar4[5] = unaff_EDI;
  piVar5 = FUN_004a50c3(&param_1);
  *(undefined4 *)(*piVar5 + 0x20) = 0;
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

