// FUN_0059c240 at 0059c240

bool __fastcall FUN_0059c240(void *param_1)

{
  int *piVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  FUN_00575c80(&local_c);
  piVar1 = (int *)FUN_0040c762();
  local_8 = (**(code **)(*piVar1 + 8))();
  FUN_00499328();
  iVar2 = FUN_0059c170(param_1,local_8);
  if (iVar2 != -1) {
    FUN_0059c0e0(param_1,local_8);
  }
  return iVar2 != -1;
}

