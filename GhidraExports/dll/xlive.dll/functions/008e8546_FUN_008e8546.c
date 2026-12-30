// FUN_008e8546 at 008e8546

undefined4 FUN_008e8546(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 8), piVar1 == (int *)0x0)) {
    uVar4 = 0x80070057;
  }
  else {
    iVar2 = *DAT_00ab5508;
    uVar4 = (**(code **)(*piVar1 + 0xc))();
    uVar3 = (**(code **)(*piVar1 + 8))(uVar4);
    uVar4 = (**(code **)(iVar2 + 0x28))(uVar3);
    FUN_005431b5(piVar1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return uVar4;
}

