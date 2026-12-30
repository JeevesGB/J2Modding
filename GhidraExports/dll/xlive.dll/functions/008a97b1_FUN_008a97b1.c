// FUN_008a97b1 at 008a97b1

undefined4 __thiscall FUN_008a97b1(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = **(int **)(param_1 + 0xc);
  uVar3 = FUN_0055a920(param_2);
  iVar1 = (**(code **)(iVar1 + 0x24))(uVar3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 2);
  }
  return uVar2;
}

