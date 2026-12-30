// FUN_00917c5a at 00917c5a

undefined4 FUN_00917c5a(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    if (param_1[1] == 0) {
      *param_2 = 1;
      uVar1 = FUN_00917baa(param_1[3]);
    }
    else {
      uVar1 = 0x80300022;
    }
  }
  else {
    uVar1 = 0x80300021;
  }
  return uVar1;
}

