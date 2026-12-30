// FUN_0090bad3 at 0090bad3

undefined4 __fastcall FUN_0090bad3(int param_1)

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
    *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x18) = 0;
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14);
  }
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  FUN_005431b5(iVar1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return uVar2;
}

