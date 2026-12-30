// thunk_FUN_0096942f at 00969691

void __fastcall thunk_FUN_0096942f(uint *param_1)

{
  uint uVar1;
  
  if (param_1[2] != 0) {
    uVar1 = 0;
    if (*param_1 != 0) {
      do {
        FUN_009693d5(uVar1);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *param_1);
    }
    FUN_00936e40(param_1[2]);
    param_1[2] = 0;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}

