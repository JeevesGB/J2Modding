// FUN_008b76a4 at 008b76a4

void __thiscall FUN_008b76a4(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    (**(code **)(param_1[2] + 0x4c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x1e) {
    (**(code **)(param_1[2] + 0x50))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x7ec) {
    (**(code **)(*param_1 + 0xc))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x800000b) {
    (**(code **)(*param_1 + 0x10))();
  }
  else {
    FUN_008b760d(param_2);
  }
  return;
}

