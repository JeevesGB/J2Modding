// FUN_0094b716 at 0094b716

undefined4 __thiscall FUN_0094b716(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_8;
  
  local_8 = param_1;
  FUN_0093e61e(*param_1,&local_8);
  FUN_009424db(local_8,param_2);
  piVar1 = *(int **)(param_2 + 0x10);
  piVar1[2] = 0;
  piVar1[3] = 0;
  if (*piVar1 == 0) {
    iVar2 = FUN_0093acd6(*param_1);
    piVar1[1] = iVar2;
    *piVar1 = 1;
  }
  FUN_009424db(param_1[0xb],param_2);
  *(undefined4 *)(param_2 + 8) = 1;
  return 0;
}

