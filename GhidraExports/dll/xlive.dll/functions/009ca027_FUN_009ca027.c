// FUN_009ca027 at 009ca027

undefined4 __thiscall FUN_009ca027(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == 0x27) {
    uVar1 = (**(code **)(*param_1 + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (*(int *)(param_2 + 4) == 0x7ec) {
    uVar1 = (**(code **)(*param_1 + 0xc))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

