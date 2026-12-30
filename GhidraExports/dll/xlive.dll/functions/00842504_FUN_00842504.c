// FUN_00842504 at 00842504

void __thiscall
FUN_00842504(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    _invalid_parameter_noinfo();
  }
  if (param_4 != param_6) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    iVar2 = (int)puVar1 - (int)param_6;
    if (param_6 != puVar1) {
      iVar3 = (int)param_4 - (int)param_6;
      do {
        *(undefined4 *)(iVar3 + (int)param_6) = *param_6;
        param_6 = param_6 + 1;
      } while (param_6 != puVar1);
    }
    *(undefined4 **)(param_1 + 8) = param_4 + (iVar2 >> 2);
  }
  param_2[1] = (int)param_4;
  *param_2 = param_3;
  return;
}

