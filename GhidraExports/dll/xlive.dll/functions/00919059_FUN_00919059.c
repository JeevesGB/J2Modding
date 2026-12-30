// FUN_00919059 at 00919059

int __thiscall FUN_00919059(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == *(undefined4 **)(param_1 + 0x30)) {
    iVar1 = 0;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      FUN_00918af7(param_2);
    }
    FUN_00918bda();
    iVar1 = FUN_00918ec3();
    if ((-1 < iVar1) && ((param_3 == 0 || (iVar1 = FUN_0091963e(param_3), -1 < iVar1)))) {
      puVar2 = param_2;
      if (param_2 == (undefined4 *)0x0) {
        return iVar1;
      }
      do {
        iVar1 = FUN_0091963e(*puVar2);
        if (iVar1 < 0) break;
        puVar2 = (undefined4 *)puVar2[1];
      } while (puVar2 != (undefined4 *)0x0);
    }
    if (param_2 != (undefined4 *)0x0) {
      FUN_00918cdc(param_2);
    }
  }
  return iVar1;
}

