// FUN_0046dd26 at 0046dd26

undefined8 FUN_0046dd26(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  (*DAT_009e03ec)(param_1);
  uVar1 = (*DAT_00cc7492)();
  iVar2 = FUN_0046da58(param_1);
  if ((iVar2 != 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
  }
  (*DAT_00cc7482)(uVar1);
  return CONCAT44(&stack0xfffffffc,param_2[3]);
}

