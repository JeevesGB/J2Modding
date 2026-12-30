// FUN_00545bd3 at 00545bd3

void FUN_00545bd3(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00545649();
  while (iVar1 != 0) {
    iVar2 = FUN_00545665(iVar1);
    FUN_0054456d(iVar1);
    iVar3 = FUN_0054568a(iVar1);
    iVar1 = iVar2;
    if (iVar3 != 0) {
      FUN_00544262();
    }
  }
  iVar1 = FUN_00545649();
  while (iVar1 != 0) {
    iVar2 = FUN_00545665(iVar1);
    FUN_0054441f(iVar1,&DAT_00404860,4,0);
    iVar3 = FUN_0054568a(iVar1);
    iVar1 = iVar2;
    if (iVar3 != 0) {
      FUN_00544262();
    }
  }
  return;
}

