// FUN_009176b9 at 009176b9

undefined4 __thiscall FUN_009176b9(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_2 + 8) = 1;
  iVar2 = *(int *)(param_1 + 0x14) -
          (*(int *)(*(int *)(param_2 + 0x10) + 8) / 0x78) * *(int *)(param_1 + 0x54);
  if (iVar2 != *(int *)(param_1 + 0x14)) {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar3 = iVar1;
    if (iVar2 <= iVar1) {
      iVar3 = iVar2;
    }
    if (iVar3 < 0) {
      iVar2 = 0;
    }
    else if (iVar1 < iVar2) {
      iVar2 = iVar1;
    }
    *(int *)(param_1 + 0x14) = iVar2;
    FUN_00916d4d(1);
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0091680f(*(undefined4 *)(param_1 + 0x14));
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0)) {
        FUN_00911690(0,1);
      }
      FUN_00916c63(0);
    }
  }
  return 0;
}

