// FUN_0054cbb7 at 0054cbb7

undefined4 * FUN_0054cbb7(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 0) {
    for (puVar1 = (undefined4 *)
                  (-(uint)((undefined4 **)DAT_00a6fbdc != &DAT_00a6fbdc) & (uint)DAT_00a6fbdc);
        (puVar1 != (undefined4 *)0x0 && (puVar1[2] != param_1));
        puVar1 = (undefined4 *)((uint)*puVar1 & -(uint)((undefined4 **)*puVar1 != &DAT_00a6fbdc))) {
    }
  }
  return puVar1;
}

