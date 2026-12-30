// FUN_00832167 at 00832167

int * FUN_00832167(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_007635ad(0x1c,s___crypto_comp_comp_lib_c_00c972a0,0xb);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    *piVar1 = param_1;
    piVar3 = piVar1;
    if ((*(code **)(param_1 + 8) != (code *)0x0) &&
       (iVar2 = (**(code **)(param_1 + 8))(piVar1), iVar2 == 0)) {
      FUN_0076374b(piVar1);
      piVar3 = (int *)0x0;
    }
  }
  return piVar3;
}

