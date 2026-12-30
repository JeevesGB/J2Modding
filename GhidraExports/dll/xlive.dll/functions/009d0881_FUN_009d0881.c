// FUN_009d0881 at 009d0881

undefined4 FUN_009d0881(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*param_1 == 0x44c) {
    uVar1 = FUN_009d0726();
    *param_2 = 1;
  }
  return uVar1;
}

