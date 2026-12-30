// FUN_008af8a4 at 008af8a4

undefined4 __thiscall FUN_008af8a4(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*param_2 != 5) {
    if (*param_2 != 0xe) {
      return 0;
    }
    FUN_008af364(*(undefined4 *)param_2[3]);
  }
  uVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
  uVar2 = FUN_0094b277(*(undefined4 *)(param_1 + 4));
  if (uVar2 <= uVar1) {
    iVar3 = FUN_009531bd(*(undefined4 *)(param_1 + 4));
    if (uVar1 <= iVar3 + -1 + uVar2) {
      return 0;
    }
    iVar3 = FUN_009531bd(*(undefined4 *)(param_1 + 4));
    uVar2 = iVar3 + -1 + uVar2;
  }
  uVar4 = FUN_008af695(*(undefined4 *)(param_1 + 4),uVar2);
  return uVar4;
}

