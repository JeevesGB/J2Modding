// FUN_009c1aad at 009c1aad

undefined4 FUN_009c1aad(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 10) {
    uVar1 = FUN_009c1924();
  }
  else if (*(int *)(param_1 + 4) == 0x27) {
    uVar1 = FUN_009c19c6(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

