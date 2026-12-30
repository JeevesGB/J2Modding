// FUN_008ab81a at 008ab81a

undefined4 __thiscall FUN_008ab81a(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*param_1 + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_2 + 0x10) == 1)) {
    uVar3 = (**(code **)(*param_1 + 0xc))((*(int **)(param_2 + 0x10))[1],param_2 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*param_1 + 0x10))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*param_1 + 0x14))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_2 + 0x10), *piVar2 == 4)) {
    uVar3 = (**(code **)(*param_1 + 0x18))(piVar2[1],piVar2[3],param_2 + 8);
  }
  else if (iVar1 == 0x800000f) {
    uVar3 = (**(code **)(*param_1 + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*param_1 + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

