// FUN_00917db2 at 00917db2

void __fastcall FUN_00917db2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    local_c = param_1;
    local_8 = param_1;
    FUN_00917c90();
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x54);
    }
    *(int *)(param_1 + 0x44) = iVar3;
    FUN_00953124(*(undefined4 *)(param_1 + 8),&local_8,&local_c);
    uVar1 = FUN_0055efa6();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar2 = FUN_0055efa6();
    iVar3 = iVar3 - iVar2;
    *(int *)(param_1 + 0x40) = iVar2;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    *(int *)(param_1 + 0x1c) = iVar3;
    if (iVar3 < *(int *)(param_1 + 0x14)) {
      *(int *)(param_1 + 0x14) = iVar3;
      FUN_0091680f(iVar3);
    }
  }
  return;
}

