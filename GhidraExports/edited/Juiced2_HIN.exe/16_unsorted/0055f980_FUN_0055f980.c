// FUN_0055f980 at 0055f980

void FUN_0055f980(int *param_1)

{
  int iVar1;
  int iStack_18;
  undefined2 *puStack_14;
  undefined4 uStack_10;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 != -1) {
    puStack_14 = (undefined2 *)0x0;
    iStack_18 = 0;
    uStack_10 = 0;
    FUN_0040c864(1);
    if (puStack_14 != (undefined2 *)0x0) {
      *puStack_14 = 0;
    }
    puStack_14 = puStack_14 + 1;
    FUN_0055fe00();
    FUN_0040c480(&iStack_18);
    FUN_00561a90(&iStack_18,iVar1);
    if (iStack_18 != 0) {
      FUN_0056e3b0(iStack_18);
    }
  }
  DAT_0079a330 = DAT_0079a330 + 1;
  return;
}

