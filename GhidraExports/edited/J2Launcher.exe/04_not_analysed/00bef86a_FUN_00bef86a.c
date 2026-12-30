// FUN_00bef86a at 00bef86a

undefined4 FUN_00bef86a(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  if (((((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 2)) &&
      (((iVar1 != 3 && (iVar1 != 4)) && ((iVar1 != 5 && ((iVar1 != 7 && (iVar1 != 6)))))))) &&
     ((iVar1 != 8 && ((((iVar1 != 9 && (iVar1 != 10)) && (iVar1 != 0xb)) && (iVar1 != 0xc)))))) {
    param_1[1] = 4;
    return 0;
  }
  return 1;
}

