// FUN_00446e8e at 00446e8e

undefined4 __fastcall FUN_00446e8e(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  
  *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar4 = FUN_004f7992();
  *(int *)(param_1 + 0xc) = iVar4;
  FUN_00516b31(-1);
  FUN_0051a26e(extraout_ECX);
  iVar5 = FUN_00516b31(-1);
  iVar4 = DAT_007a08e8;
  if ((*(int *)(DAT_007992a8 + 0x48) != 0) && (*(int *)(DAT_007a08e8 + 0x418) == 1)) {
    iVar5 = FUN_0051b07e(iVar5);
    if (iVar5 == 0) {
      if ((*(int *)(extraout_EDX + 0x3a8) == 0) || (*(int *)(extraout_EDX + 0x3a8) == 3)) {
        pbVar1 = (byte *)(*(int *)(*(char **)(extraout_ECX_00 + 0x48) + 4) * 0x5a +
                          (int)**(char **)(extraout_ECX_00 + 0x48) + 0x3ac + extraout_EDX);
        bVar2 = *pbVar1;
        if (bVar2 < 3) {
          *pbVar1 = bVar2 + 1;
        }
      }
    }
  }
  piVar3 = *(int **)(iVar4 + 0x3d8);
  *(undefined4 *)(DAT_007992bc + 0x7c) = 0x40a00000;
  (**(code **)(*piVar3 + 0x14))();
  FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_RaceWinnings");
  return 1;
}

