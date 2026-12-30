// FUN_008b760d at 008b760d

undefined4 __thiscall FUN_008b760d(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(param_1[2] + 0x4c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(param_1[2] + 0x50))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar3 = (**(code **)(param_1[2] + 0x54))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    if (iVar1 == 0xe) {
      piVar2 = *(int **)(param_2 + 0x10);
      if (*piVar2 == 3) {
        uVar3 = (**(code **)(*param_1 + 8))(piVar2[1],piVar2[3],param_2 + 8);
        return uVar3;
      }
      if (**(int **)(param_2 + 0x10) == 1) {
        uVar3 = (**(code **)(param_1[2] + 0x58))((*(int **)(param_2 + 0x10))[1],param_2 + 8);
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

