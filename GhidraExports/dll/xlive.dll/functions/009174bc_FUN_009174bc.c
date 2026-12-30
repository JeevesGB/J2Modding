// FUN_009174bc at 009174bc

void __thiscall FUN_009174bc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  
  if ((param_2 != 0) && (*(int *)(param_1 + 8) != 0)) {
    local_14 = 0;
    local_8 = 0;
    local_10 = 0;
    param_2 = 0;
    FUN_009114ba(&local_14,&local_8,&local_10,&param_2,1);
    FUN_00953124(*(undefined4 *)(param_1 + 8),local_18,local_c);
    iVar3 = local_8;
    if ((param_3 != 0) ||
       ((iVar2 = *(int *)(param_1 + 0x14), local_8 < iVar2 ||
        (iVar1 = FUN_0055efa6(), iVar1 + iVar2 < param_2)))) {
      iVar2 = FUN_0055efa6();
      iVar3 = iVar3 - ((iVar2 - param_2) + iVar3 >> 1);
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar1 = iVar2;
      if (iVar3 <= iVar2) {
        iVar1 = iVar3;
      }
      if (iVar1 < 0) {
        iVar2 = 0;
      }
      else if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      *(int *)(param_1 + 0x14) = iVar2;
      FUN_00916d4d(1);
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_0091680f(*(undefined4 *)(param_1 + 0x14));
      }
    }
  }
  return;
}

