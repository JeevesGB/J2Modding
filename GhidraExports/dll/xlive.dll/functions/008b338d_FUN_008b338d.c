// FUN_008b338d at 008b338d

undefined4 __thiscall FUN_008b338d(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar2 = (**(code **)(*param_1 + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_2 + 0x10) == 1)) {
    uVar2 = (**(code **)(*param_1 + 0xc))((*(int **)(param_2 + 0x10))[1],param_2 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar2 = (**(code **)(*param_1 + 0x10))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x7ec) {
    uVar2 = (**(code **)(*param_1 + 0x14))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x800000a) {
    uVar2 = (**(code **)(*param_1 + 0x18))(param_2);
  }
  else if (iVar1 == 0x800000b) {
    uVar2 = (**(code **)(*param_1 + 0x1c))(param_2);
  }
  else if (iVar1 == 0xe) {
    uVar2 = FUN_008b3143(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

