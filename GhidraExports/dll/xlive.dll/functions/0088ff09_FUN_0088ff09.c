// FUN_0088ff09 at 0088ff09

void __fastcall FUN_0088ff09(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (*(int *)(param_1 + 0x30) != 0) {
      iVar2 = 0;
      do {
        FUN_005431b5(*(undefined4 *)(iVar2 + 2 + *(int *)(param_1 + 0x2c)));
        uVar1 = uVar1 + 1;
        iVar2 = iVar2 + 6;
      } while (uVar1 < *(uint *)(param_1 + 0x30));
    }
    FUN_005431b5(*(undefined4 *)(param_1 + 0x2c));
  }
  return;
}

