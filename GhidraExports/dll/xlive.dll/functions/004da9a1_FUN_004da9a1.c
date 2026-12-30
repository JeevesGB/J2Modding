// FUN_004da9a1 at 004da9a1

undefined4 __fastcall FUN_004da9a1(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      iVar1 = FUN_004de1e8();
      if (iVar1 != 0) {
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x14));
  }
  return 0;
}

