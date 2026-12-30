// FUN_004759b4 at 004759b4

undefined4 FUN_004759b4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0046f664(&DAT_00c60d08);
  iVar2 = (*(code *)PTR_FUN_00cc754e)(uVar1);
  uVar1 = FUN_0046f664(&DAT_00c60cf4);
  iVar3 = (*DAT_00cc74e6)(uVar1);
  uVar1 = FUN_0046f664(&DAT_00c60ce4);
  (*(code *)PTR_FUN_00cc74e2)(iVar2,uVar1);
  if (iVar2 != 0) {
    (*DAT_00cc762e)(iVar2);
  }
  if ((iVar3 == 0) && (iVar2 = FUN_00475966(), iVar2 == 0)) {
    return 0;
  }
  return 1;
}

