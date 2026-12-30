// FUN_0055797c at 0055797c

undefined4 FUN_0055797c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x800) {
    uVar1 = FUN_00557780(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

