// FUN_009c36f4 at 009c36f4

undefined4 __thiscall FUN_009c36f4(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  *param_3 = 1;
  iVar1 = FUN_00958894(*(undefined4 *)(param_1 + 4));
  if (iVar1 != 0) {
    uVar2 = FUN_008780b3(*(undefined4 *)(param_1 + 4),1);
    uVar3 = FUN_009c55f8(*(undefined4 *)(param_1 + 4));
    if (uVar3 <= uVar2) {
      uVar4 = 0;
    }
  }
  *param_2 = uVar4;
  return 0;
}

