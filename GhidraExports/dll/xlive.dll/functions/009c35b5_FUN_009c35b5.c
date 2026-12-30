// FUN_009c35b5 at 009c35b5

undefined4 __thiscall FUN_009c35b5(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = FUN_008780b3(*(undefined4 *)(param_1 + 4),1);
    uVar2 = FUN_009c55f8(*(undefined4 *)(param_1 + 4));
    if (uVar2 <= uVar1) {
      iVar3 = FUN_0094cf2e(*(undefined4 *)(param_1 + 4));
      if (iVar3 != 0) {
        uVar4 = 0;
        goto LAB_009c35f0;
      }
    }
  }
  uVar4 = 1;
LAB_009c35f0:
  *param_2 = uVar4;
  *param_3 = 1;
  return 0;
}

