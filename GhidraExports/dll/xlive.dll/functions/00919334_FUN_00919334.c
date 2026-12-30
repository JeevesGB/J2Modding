// FUN_00919334 at 00919334

void __thiscall FUN_00919334(int *param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    if (*param_1 + *(int *)(param_2 + 0x40) <= param_1[1]) {
      FUN_00918da4(param_2);
      return;
    }
    if (param_1[0xc] == 0) break;
    iVar1 = FUN_00918ec3();
    if (iVar1 < 0) {
      return;
    }
    param_1 = *(int **)(param_1[0xe] + 0x1c);
  }
  iVar1 = FUN_00918da4(param_2);
  if (iVar1 < 0) {
    return;
  }
  FUN_00918ec3();
  return;
}

