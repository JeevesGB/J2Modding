// thunk_FUN_0118b925 at 0118b920

void thunk_FUN_0118b925(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x118b93e;
  for (iVar1 = 0x24; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

