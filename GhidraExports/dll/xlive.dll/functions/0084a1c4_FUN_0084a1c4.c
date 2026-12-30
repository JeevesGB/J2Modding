// FUN_0084a1c4 at 0084a1c4

int __fastcall FUN_0084a1c4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x98) != 1) {
    return -0x7fafffee;
  }
  iVar1 = FUN_008450cb();
  if (iVar1 == 0) {
    (**(code **)(*(int *)(param_1 + 0xc) + 0x24))(0x8050000d);
    return 0;
  }
  iVar1 = param_1 + 0x154;
  uVar2 = FUN_008450cb(iVar1);
  iVar1 = FUN_0085b6aa(uVar2,iVar1);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x158) + 0xc);
    uVar2 = FUN_008450cb();
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0x98) = 2;
    FUN_00846678(param_1 + 0x10);
    iVar1 = 3;
  }
  return iVar1;
}

