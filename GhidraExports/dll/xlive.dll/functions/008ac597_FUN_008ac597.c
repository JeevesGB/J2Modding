// FUN_008ac597 at 008ac597

void __fastcall FUN_008ac597(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0044b8b4;
  FUN_005431b5(param_1[0x26]);
  if (param_1[0x28] != 0) {
    FUN_008a1cbb(1);
  }
  if (param_1[0x29] != 0) {
    FUN_008a1cbb(1);
  }
  puVar2 = param_1 + 0x2b;
  iVar1 = 10;
  do {
    FUN_005431b5(*puVar2);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0094a4af(param_1[1],9);
  FUN_0094a4af(param_1[1],10);
  return;
}

