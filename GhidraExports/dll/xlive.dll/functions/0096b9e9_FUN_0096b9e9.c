// FUN_0096b9e9 at 0096b9e9

undefined4 FUN_0096b9e9(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0096b9c4(param_2);
  iVar1 = FUN_00936e15(*(int *)(param_1 + 4) << 2);
  *(int *)(param_2 + 8) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        *(undefined4 *)(*(int *)(param_2 + 8) + iVar1 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
    uVar2 = 0;
  }
  return uVar2;
}

