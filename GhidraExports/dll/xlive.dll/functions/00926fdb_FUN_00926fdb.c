// FUN_00926fdb at 00926fdb

undefined4 __fastcall FUN_00926fdb(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint local_8;
  
  piVar4 = *(int **)(param_1 + 0x1c);
  uVar3 = 0;
  local_8 = 0;
  if (piVar4 != (int *)0x0) {
    do {
      uVar1 = FUN_00926a60();
      if (local_8 <= uVar1) {
        local_8 = FUN_00926a60();
      }
      uVar1 = FUN_00926a97();
      if (uVar3 <= uVar1) {
        uVar3 = FUN_00926a97();
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    if ((local_8 != 0) || (uVar3 != 0)) {
      uVar2 = FUN_00926ed1(uVar3,local_8);
      return uVar2;
    }
  }
  return 0;
}

