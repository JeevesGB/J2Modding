// FUN_004472e0 at 004472e0

undefined4 __fastcall FUN_004472e0(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = FUN_004f6235(DAT_007992a4,0);
  bVar5 = (int)*(char *)(DAT_007992b4 + 0x144) != *(int *)(iVar2 + 4);
  FUN_005192df(*(int **)(DAT_007992bc + 0x48));
  *(undefined4 *)(DAT_007992bc + 0x7c) = 0x40a00000;
  pcVar4 = "JTV_PinkWon";
  if (bVar5) {
    pcVar4 = "JTV_PinkLost";
  }
  FUN_00570060((char *)(param_1 + 0xc),pcVar4);
  FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)(param_1 + 0xc));
  piVar3 = (int *)FUN_00409b54();
  iVar2 = *piVar3;
  FUN_00499328();
  if (iVar2 != 0) {
    FUN_00409b54();
    if (bVar5) {
      fVar1 = -1.0;
    }
    else {
      fVar1 = 1.0;
    }
    FUN_005239ad(8,fVar1);
    FUN_00499328();
  }
  return 1;
}

