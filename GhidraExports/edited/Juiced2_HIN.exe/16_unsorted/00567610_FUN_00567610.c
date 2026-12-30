// FUN_00567610 at 00567610

void FUN_00567610(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)(*(uint *)(param_1 + 0xb0) < *(uint *)(param_1 + 0xb4));
  if (*(uint *)(param_1 + 0xb0 + uVar4 * 4) < DAT_007698c0) {
    uVar4 = 1 - uVar4;
    *(uint *)(param_1 + 0xb0 + uVar4 * 4) = DAT_007698c0;
  }
  piVar1 = (int *)(uVar4 * 0x10 + param_1 + 0x90);
  iVar2 = FUN_00570230((ushort *)*piVar1);
  if (iVar2 != 0) {
    FUN_0040c480(piVar1);
    *(undefined4 *)(param_1 + 0xc4) = 0x3fc00000;
    iVar2 = piVar1[1] - *piVar1 >> 1;
    if (((iVar2 != 0) && (iVar2 != 1)) && (param_3 == -1)) {
      iVar3 = FUN_0040119c();
      iVar2 = *(int *)(iVar3 + 0x1e8);
      *(int *)(iVar3 + 0x1e8) = iVar2 + 1;
      *(int *)(param_1 + 0xb8) = iVar2;
      return;
    }
    *(int *)(param_1 + 0xb8) = param_3;
  }
  return;
}

