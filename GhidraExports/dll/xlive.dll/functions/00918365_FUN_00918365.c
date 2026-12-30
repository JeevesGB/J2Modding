// FUN_00918365 at 00918365

undefined4 __thiscall FUN_00918365(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0091778e(*(int *)(param_2 + 0x10) + 0x14);
  if ((iVar1 == 0) || (iVar2 = FUN_009167e3(), iVar2 == 0)) {
    if (*(int *)(param_1 + 0x58) == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0)) {
      FUN_00911690(0,1);
    }
    uVar3 = 0;
  }
  else {
    if ((*(uint *)(iVar1 + 4) & 0x100) != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0)) {
        FUN_00911690(0,1);
      }
      FUN_00916c63(0);
    }
    FUN_00911690(1,0);
    uVar3 = 1;
  }
  FUN_00916c63(uVar3);
  return 0;
}

