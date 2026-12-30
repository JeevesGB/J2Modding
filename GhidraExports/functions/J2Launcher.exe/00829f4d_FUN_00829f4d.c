// FUN_00829f4d at 00829f4d

undefined4 __thiscall FUN_00829f4d(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)**(undefined4 **)(param_1 + 8))(param_2);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      *(int *)(param_1 + 0xc) = iVar2;
      *(undefined4 *)(param_1 + 0x10) = param_2;
      uVar1 = 1;
    }
  }
  return uVar1;
}

