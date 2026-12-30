// FUN_00c009b8 at 00c009b8

undefined4 FUN_00c009b8(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) &&
     ((piVar1[5] == 0x19930520 || (piVar1[5] == 0x19930521)))) {
    terminate();
  }
  iVar2 = _ValidateExecute((_func_int *)0x35c48687);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*(code *)0x35c48687)(param_1);
  }
  return uVar3;
}

