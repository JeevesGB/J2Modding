// FUN_00556e69 at 00556e69

void FUN_00556e69(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00938d27(param_1,&param_1);
  while (param_1 != 0) {
    uVar1 = FUN_0094552b(L"HUDScene");
    iVar2 = FUN_0093eb31(param_1,uVar1);
    if (iVar2 != 0) break;
    FUN_00938da7(param_1,&param_1);
  }
  FUN_0093eb98(param_1);
  return;
}

