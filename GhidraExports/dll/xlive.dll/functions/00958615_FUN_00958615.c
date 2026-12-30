// FUN_00958615 at 00958615

int __fastcall FUN_00958615(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1[1] != 0) && (param_1[0x1f] == 1)) {
    FUN_00957c01();
    iVar1 = FUN_00957c9e(*param_1,param_1[1],*param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    param_1[0x1f] = 2;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  return 0;
}

