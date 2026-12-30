// FUN_00875ff0 at 00875ff0

int __thiscall FUN_00875ff0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x8c);
  if (*piVar1 != 0) {
    FUN_005430c2(*piVar1);
    *piVar1 = 0;
  }
  iVar2 = FUN_00543057(0x20000000,param_2,piVar1);
  if (iVar2 < 0) {
    if (*piVar1 != 0) {
      FUN_005430c2(*piVar1);
    }
    *piVar1 = 0;
  }
  return *piVar1;
}

