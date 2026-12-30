// FUN_00774b2c at 00774b2c

void FUN_00774b2c(time_t *param_1,int *param_2)

{
  tm *ptVar1;
  int iVar2;
  
  ptVar1 = _gmtime(param_1);
  if (ptVar1 == (tm *)0x0) {
    return;
  }
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = ptVar1->tm_sec;
    ptVar1 = (tm *)&ptVar1->tm_min;
    param_2 = param_2 + 1;
  }
  return;
}

