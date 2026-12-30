// FUN_004a9c81 at 004a9c81

void FUN_004a9c81(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_00402486();
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x44,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004aea5a(0,1);
  }
  *(int *)(param_1 + 0x88) = iVar2;
  *(undefined4 *)(iVar2 + 8) = 1;
  uVar3 = FUN_004241df("TokyoCircuit1");
  *(undefined4 *)(*(int *)(param_1 + 0x88) + 4) = uVar3;
  *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x18) = 0;
  return;
}

