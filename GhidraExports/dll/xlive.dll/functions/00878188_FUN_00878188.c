// FUN_00878188 at 00878188

undefined4 __thiscall FUN_00878188(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar2 = (**(code **)(*param_1 + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x800000a) {
    uVar2 = (**(code **)(*param_1 + 0xc))(param_2);
  }
  else if (iVar1 == 0x800000b) {
    uVar2 = (**(code **)(*param_1 + 0x10))(param_2);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

