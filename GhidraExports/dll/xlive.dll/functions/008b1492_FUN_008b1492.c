// FUN_008b1492 at 008b1492

undefined4 __thiscall FUN_008b1492(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_2;
  iVar1 = *param_2;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      FUN_008b1116();
      return 0;
    }
    if (iVar1 != 3) {
      return 0;
    }
  }
  FUN_00942c3e(param_1[0x12],1);
  FUN_008b10f7();
  FUN_008b120d();
  if ((*piVar2 == 3) && (param_1[8] != 0)) {
    (**(code **)(*param_1 + 0xc))(param_1[0xf],&param_2);
  }
  return 0;
}

