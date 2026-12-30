// FUN_006954a0 at 006954a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006954a0(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 100 + iVar1 != iVar1) {
    if (((DAT_007d49ec != 0) || (DAT_0076856c != 1)) ||
       (fVar3 = FUN_0040d196((DAT_007a10c0 - _DAT_007a10cc) * (DAT_007a10c0 - _DAT_007a10cc) +
                             (DAT_007a10c8 - _DAT_007a10d4) * (DAT_007a10c8 - _DAT_007a10d4) +
                             (DAT_007a10c4 - _DAT_007a10d0) * (DAT_007a10c4 - _DAT_007a10d0)),
       (float10)0.1 < fVar3)) {
      _DAT_007a10cc = DAT_007a10c0;
      _DAT_007a10d0 = DAT_007a10c4;
      _DAT_007a10d4 = DAT_007a10c8;
      DAT_0076856c = 1;
      FUN_006952f0((undefined4 *)param_1);
    }
    FUN_006955c0();
    FUN_00695860(param_1);
    FUN_00695a50();
    FUN_00695c90();
  }
  return;
}

