// FUN_008c71a6 at 008c71a6

void __fastcall FUN_008c71a6(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 8);
  iVar2 = 4;
  do {
    if ((*piVar3 != 0) && (*(int *)(*piVar3 + 0x14) == 1)) {
      iVar1 = FUN_008c844a();
      if (iVar1 == 8) {
        FUN_008c70ae(*piVar3);
      }
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

