// FUN_009c6ead at 009c6ead

undefined4 __fastcall FUN_009c6ead(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar2 = 0;
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) == iVar1) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc) = 0;
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
  }
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 4);
  FUN_005431b5(iVar1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return uVar2;
}

