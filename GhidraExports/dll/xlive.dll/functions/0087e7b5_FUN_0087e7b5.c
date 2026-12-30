// FUN_0087e7b5 at 0087e7b5

void __fastcall FUN_0087e7b5(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = **(int **)(param_1 + 0xf0);
  piVar2 = (int *)&DAT_00402c3c;
  if (iVar1 == 1) {
    uVar3 = 0xc2;
  }
  else if (iVar1 == 2) {
    uVar3 = 0xbe;
  }
  else if (iVar1 == 3) {
    uVar3 = 0xbf;
  }
  else {
    if (iVar1 != 4) {
      if (iVar1 == 6) {
        piVar2 = *(int **)(param_1 + 0xf0) + 1;
      }
      goto LAB_0087e806;
    }
    uVar3 = 0xbd;
  }
  piVar2 = (int *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar3);
LAB_0087e806:
  FUN_00883e75(*(undefined4 *)(param_1 + 0x10),piVar2);
  return;
}

