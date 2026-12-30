// FUN_007c26d3 at 007c26d3

undefined4 FUN_007c26d3(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x370) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xac) =
         *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x348);
    iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 100) + 8))(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 100) + 0x10))
                    (param_1,(-((uVar1 & 0x2000) != 0) & 0x10U) + 0x11);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 100);
  if ((*(byte *)(param_1 + 0x35) & 0x10) == 0) {
    uVar3 = *(undefined4 *)(iVar2 + 0x20);
    uVar4 = *(undefined4 *)(iVar2 + 0x24);
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 0x28);
    uVar4 = *(undefined4 *)(iVar2 + 0x2c);
  }
  iVar2 = *(int *)(param_1 + 0x58);
  uVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 100) + 0x14))
                    (param_1,iVar2 + 0x174,iVar2 + 0x184,uVar3,uVar4,iVar2 + 700);
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x33c) = uVar3;
  return 1;
}

