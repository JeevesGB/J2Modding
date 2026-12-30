// FUN_008e2ef1 at 008e2ef1

void __fastcall FUN_008e2ef1(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0xb52c);
  iVar3 = 4;
  do {
    iVar1 = *piVar2;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) {
      FUN_005383e9(iVar1 + 8,0);
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

