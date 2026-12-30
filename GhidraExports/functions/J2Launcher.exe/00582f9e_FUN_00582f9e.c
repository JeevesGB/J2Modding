// FUN_00582f9e at 00582f9e

void __thiscall FUN_00582f9e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 4);
  do {
    if ((*piVar1 != 0) && (iVar2 != param_2)) {
      (*DAT_00cc74aa)(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 2;
  } while (iVar2 < 0x20);
  return;
}

