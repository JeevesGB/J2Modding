// FUN_004c4a9a at 004c4a9a

void __fastcall FUN_004c4a9a(int param_1)

{
  short sVar1;
  short *psVar2;
  longlong lVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int local_20 [4];
  char *local_10;
  uint local_c;
  int local_8;
  
  local_10 = (char *)(param_1 + 0x14);
  local_c = FUN_00570020(local_10);
  if (2 < local_c) {
    local_8 = FUN_00570040((short *)&DAT_0072440c);
    psVar2 = *(short **)(DAT_007b5a74 + 0x182c);
    iVar4 = FUN_00570040(psVar2);
    sVar1 = *psVar2;
    psVar5 = psVar2;
    while (sVar1 != 0) {
      if (sVar1 == 0x25) goto LAB_004c4afa;
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    psVar5 = (short *)0x0;
LAB_004c4afa:
    if (psVar5 != (short *)0x0) {
      iVar6 = (int)psVar5 - (int)psVar2 >> 1;
      piVar7 = FUN_00571db0();
      lVar3 = (ulonglong)((iVar4 - local_8) + 1 + local_c) * 2;
      psVar5 = (short *)FUN_0056e300(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,
                                     0x10,0,0,piVar7);
      FUN_005701f0(psVar5,psVar2,iVar6);
      psVar5[iVar6] = 0;
      FUN_00570130(extraout_ECX,local_10);
      FUN_00570170(extraout_ECX_00,psVar5);
      FUN_0040c436(local_20);
      FUN_004caf95(local_20);
      FUN_0056e3b0((int)psVar5);
      if (local_20[0] != 0) {
        FUN_0056e3b0(local_20[0]);
      }
    }
  }
  return;
}

