// FUN_008c0fc9 at 008c0fc9

int __thiscall FUN_008c0fc9(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  
  iVar3 = -0x7fffbffb;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))();
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 != 0) {
    piVar2 = (int *)(param_2 + 0x14);
    piVar5 = piVar2;
    uVar4 = FUN_008c03e0(piVar2);
    iVar3 = FUN_005594ab(0xb,0,0xfe,uVar4,piVar5);
    if ((-1 < iVar3) && (*piVar2 != 0)) {
      *param_3 = 1;
    }
  }
  return iVar3;
}

