// FUN_0089250a at 0089250a

undefined4 FUN_0089250a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 10) {
    uVar2 = FUN_00892467();
  }
  else if (iVar1 == 0x13) {
    uVar2 = FUN_00892482(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_00891796((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

