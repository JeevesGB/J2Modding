// FUN_004ecd37 at 004ecd37

undefined4 __fastcall FUN_004ecd37(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x9c) == 0) {
    if (*(int *)(param_1 + 0xac) != 0) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xa8);
    }
    *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
    *(int *)(param_1 + 0xac) = 0;
    FUN_005520a0(0,0);
    iVar1 = DAT_007a08e8;
    iVar2 = *(int *)(param_1 + 0x88);
    if (iVar2 < *(int *)(param_1 + 0x8c)) {
      iVar2 = iVar2 + 1;
      *(int *)(param_1 + 0x88) = iVar2;
      iVar1 = DAT_007a08e8;
      *(undefined4 *)(param_1 + 0xa0) = 1;
      iVar1 = *(int *)(*(int *)(iVar1 + 0x4c) + 0x54);
      *(float *)(param_1 + 0x60) =
           *(float *)(param_1 + 0x90) * *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 100) = 0x3f7fbe77;
      if (iVar1 != 0) {
        FUN_00460b64(iVar2,iVar1);
      }
    }
    else {
      iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x54);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x30c) = 0;
      }
      FUN_004f8b21(*(void **)(iVar1 + 0x3a0),(int *)"JTV_Modding_Complete");
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x54);
      if (iVar2 != 0) {
        FUN_00460b64(extraout_ECX,iVar2);
      }
      *(undefined4 *)(param_1 + 0x9c) = 1;
    }
  }
  return 1;
}

