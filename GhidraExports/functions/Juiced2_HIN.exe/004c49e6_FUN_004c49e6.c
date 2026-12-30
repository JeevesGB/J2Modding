// FUN_004c49e6 at 004c49e6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c49e6(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  puVar2 = (undefined4 *)FUN_0057bb10(0x41a00000,1);
  iVar1 = DAT_007a08e8;
  puVar4 = &DAT_007a92b0;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  if ((((*(int *)(iVar1 + 0x54) != 0) && (*(int *)(param_1 + 0xac) == 0)) && (DAT_007a0a28 == 0)) &&
     (fVar5 = FUN_0057bbf0(), (float10)10.0 < fVar5)) {
    _DAT_007a915c = DAT_007a9158;
    FUN_0040c515(&DAT_007a9158);
    FUN_0040c515(&DAT_007a9158);
    if (*(int *)(param_1 + 8) != 0) {
      FUN_004f67a4();
    }
    FUN_0040c4c2(&DAT_007a9158);
  }
  return;
}

