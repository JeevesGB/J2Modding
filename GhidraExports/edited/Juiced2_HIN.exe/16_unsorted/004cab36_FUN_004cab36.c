// FUN_004cab36 at 004cab36

void FUN_004cab36(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_20;
  
  FUN_004cb177();
  iVar3 = 10;
  do {
    FUN_004cab13();
    if (DAT_007a9554 == DAT_007a9558 * 0x1c + DAT_007a9550) {
      uVar2 = ((uint)(DAT_007a9558 * 3) >> 1) + 1;
      if (DAT_007a9558 == 0) {
        uVar2 = 1;
      }
      FUN_004cb9a2(uVar2);
    }
    iVar1 = DAT_007a9554;
    DAT_007a9554 = DAT_007a9554 + 0x1c;
    if (iVar1 != 0) {
      FUN_004cabc1();
    }
    if (local_20 != 0) {
      FUN_0056e3b0(local_20);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = &DAT_007a9560;
  for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = &DAT_007a95c4;
  for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  return;
}

