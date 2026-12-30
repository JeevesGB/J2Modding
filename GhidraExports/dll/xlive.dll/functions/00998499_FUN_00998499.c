// FUN_00998499 at 00998499

void __thiscall
FUN_00998499(undefined4 *param_1,undefined4 param_2,char param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  
  if ((char)param_2 == '\0') {
    uVar1 = param_1[0xb];
  }
  else {
    uVar1 = *param_1;
  }
  *param_4 = uVar1;
  if (param_3 == '\0') {
    uVar1 = FUN_00992e49(param_2);
  }
  else {
    uVar1 = FUN_00992e60(param_2);
  }
  param_5[1] = 0;
  *param_5 = uVar1;
  return;
}

