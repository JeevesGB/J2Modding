// FUN_009204ff at 009204ff

void FUN_009204ff(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00ab60c0 != 0) {
    if (param_1 == 0) {
      piVar1 = (int *)FUN_0091d3ca(DAT_00ab60c0);
      iVar2 = (**(code **)(*piVar1 + 0x34))();
      if (iVar2 != 0) {
        return;
      }
    }
    piVar1 = (int *)FUN_0091d3ca(DAT_00ab60c0);
    (**(code **)(*piVar1 + 0x20))();
  }
  return;
}

