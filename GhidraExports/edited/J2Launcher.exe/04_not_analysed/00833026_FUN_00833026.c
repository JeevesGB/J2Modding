// FUN_00833026 at 00833026

undefined4 FUN_00833026(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0076cc14(param_3,param_2);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else if ((*(byte *)(*(int *)(param_1 + 0x14) + 0xc) & 1) == 0) {
    uVar2 = 0;
  }
  else {
    *(int *)(param_1 + 0x5c) = iVar1;
    *(undefined4 *)(param_1 + 0x60) = param_2;
    *(undefined4 *)(param_1 + 100) = param_3;
    uVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
  }
  return uVar2;
}

