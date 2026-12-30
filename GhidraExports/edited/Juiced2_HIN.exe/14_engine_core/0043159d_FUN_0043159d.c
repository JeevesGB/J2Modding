// FUN_0043159d at 0043159d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043159d(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  if (DAT_007a4724 == 0) {
    if (*(int *)(param_1 + 0xac) == 0) {
      return;
    }
    *(int *)(param_1 + 0xac) = 0;
    FUN_0056e550();
    FUN_0056e7d0();
    iVar2 = FUN_0056e950(0x18);
    if (iVar2 == 0) goto LAB_004316eb;
    local_30 = 0;
  }
  else {
    FUN_00418629();
    FUN_00418629();
    fVar4 = (float10)FUN_00418629();
    *(float *)(param_1 + 0xd4) = (float)fVar4 * _DAT_007a47c4;
    FUN_00401148(&local_2c);
    FUN_00401148(&local_1c);
    fVar4 = FUN_0040d196((local_24 - local_14) * (local_24 - local_14) +
                         (local_2c - local_1c) * (local_2c - local_1c) +
                         (local_28 - local_18) * (local_28 - local_18));
    bVar1 = fVar4 < (float10)*(float *)(param_1 + 0xd4);
    local_30 = (uint)bVar1;
    uVar3 = (uint)bVar1;
    if (*(uint *)(param_1 + 0xac) == uVar3) {
      return;
    }
    *(uint *)(param_1 + 0xac) = uVar3;
    FUN_0056e550();
    FUN_0056e7d0();
    iVar2 = FUN_0056e950(0x18);
    if (iVar2 == 0) goto LAB_004316eb;
  }
  FUN_0043141b(local_30);
LAB_004316eb:
  FUN_0056e870();
  return;
}

