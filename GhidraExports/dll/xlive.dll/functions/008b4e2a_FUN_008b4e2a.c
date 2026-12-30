// FUN_008b4e2a at 008b4e2a

undefined4 __thiscall FUN_008b4e2a(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*param_1 + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*param_1 + 0xc))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    if (iVar1 == 0xe) {
      if (**(int **)(param_2 + 0x10) == 1) {
        uVar3 = (**(code **)(*param_1 + 0x10))((*(int **)(param_2 + 0x10))[1],param_2 + 8);
        return uVar3;
      }
      piVar2 = *(int **)(param_2 + 0x10);
      if (*piVar2 == 4) {
        uVar3 = (**(code **)(*param_1 + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
        return uVar3;
      }
    }
    if (iVar1 == 0x27) {
      uVar3 = (**(code **)(*param_1 + 0x18))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    }
    else if (iVar1 == 0x7ec) {
      uVar3 = (**(code **)(*param_1 + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    }
    else if (iVar1 == 0x800000d) {
      uVar3 = (**(code **)(*param_1 + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}

