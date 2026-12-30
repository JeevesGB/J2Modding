// FUN_004cb301 at 004cb301

void FUN_004cb301(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_007a92fc == (undefined4 *)(DAT_007a9300 * 0xb8 + DAT_007a92f8)) {
    uVar1 = ((uint)(DAT_007a9300 * 3) >> 1) + 1;
    if (DAT_007a9300 == 0) {
      uVar1 = 1;
    }
    FUN_004cbddd(uVar1);
  }
  puVar3 = DAT_007a92fc;
  DAT_007a92fc = DAT_007a92fc + 0x2e;
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar2 = 0x2e; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

