// FUN_0118b925 at 0118b925

void FUN_0118b925(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_retaddr;
  
  puVar2 = (undefined1 *)(unaff_retaddr + 0x19);
  for (iVar1 = 0x24; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

