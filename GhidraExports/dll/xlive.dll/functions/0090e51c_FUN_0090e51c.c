// FUN_0090e51c at 0090e51c

undefined4 FUN_0090e51c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_0090e063(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x8000004) {
    uVar2 = FUN_0090e4fa(param_1);
  }
  else if (iVar1 == 0x1f) {
    uVar2 = FUN_0090e185(param_1 + 8);
  }
  else if (iVar1 == 0xb) {
    uVar2 = FUN_0090f020(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

