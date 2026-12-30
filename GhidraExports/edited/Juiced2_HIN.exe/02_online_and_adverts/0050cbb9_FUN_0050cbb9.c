// FUN_0050cbb9 at 0050cbb9

void FUN_0050cbb9(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 100) * 4);
  *(int *)(param_1 + 0x60) = iVar3;
  if (iVar3 == *(int *)(param_1 + 0xc)) {
    puVar1 = (undefined4 *)FUN_005169e2();
    iVar3 = *(int *)*puVar1;
    *(int *)(param_1 + 0xc) = iVar3;
    if (*(int *)(param_1 + 0x60) == iVar3) {
      piVar2 = (int *)FUN_005169e2();
      if ((uint)(piVar2[1] - *piVar2 >> 2) < 2) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      else {
        piVar2 = (int *)FUN_005169e2();
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*piVar2 + 4);
      }
    }
  }
  FUN_00516b31(-1);
  FUN_0046b455();
  FUN_0051a26e(extraout_ECX);
  iVar3 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar3);
  (**(code **)(*(int *)DAT_007a08e8[0xf6] + 0x14))();
  if (*(int *)(param_1 + 0x68) < 2) {
    piVar2 = (int *)FUN_005169e2();
    if ((uint)(piVar2[1] - *piVar2 >> 2) < 2) {
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4) = 0;
      **(undefined4 **)(param_1 + 0x8c) = 0;
      FUN_004ce916(DAT_007a08e8);
      FUN_00466ab8(*(void **)(param_1 + 0x60));
      iVar3 = *(int *)(param_1 + 0x60);
      puVar1 = (undefined4 *)FUN_005169e2();
      iVar3 = FUN_0045ec3d(extraout_ECX_00,puVar1,iVar3);
      FUN_005169e2();
      FUN_0045ebda(iVar3);
      *(undefined4 *)(*(int *)(DAT_007992bc + 100) + 0x884) = 0;
      FUN_00551ae0(*(int *)(param_2 + 0xcc),1,"career_hub");
    }
    else {
      puVar1 = (undefined4 *)FUN_005169e2();
      if (*(int *)(param_1 + 0x60) == *(int *)*puVar1) {
        piVar2 = (int *)FUN_005169e2();
        uVar4 = *(undefined4 *)(*piVar2 + 4);
      }
      else {
        puVar1 = (undefined4 *)FUN_005169e2();
        uVar4 = *(undefined4 *)*puVar1;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4) = uVar4;
      *(undefined4 *)(param_1 + 0xec) = 1;
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 100);
    if (iVar3 == *(int *)(param_1 + 0x68) + -1) {
      iVar3 = iVar3 + -1;
    }
    else {
      iVar3 = iVar3 + 1;
    }
    *(int *)(param_1 + 100) = iVar3;
    *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x48) + iVar3 * 4);
    *(undefined4 *)(param_1 + 0xec) = 1;
  }
  return;
}

