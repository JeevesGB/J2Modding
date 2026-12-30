// FUN_008d7e3f at 008d7e3f

int __fastcall FUN_008d7e3f(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  FUN_0098281a(&local_c,&local_8);
  piVar1 = (int *)FUN_008d7d0f(param_1);
  if (piVar1 == (int *)0x0) {
    if (param_1[4] == 7) {
      param_1[4] = 8;
    }
    else if (param_1[4] == 9) {
      param_1[4] = 10;
    }
    iVar2 = 0;
  }
  else {
    if (param_1[4] == 8) {
      param_1[4] = 7;
    }
    else if (param_1[4] == 10) {
      param_1[4] = 9;
    }
    if (piVar1 < local_8) {
      local_8 = piVar1;
    }
    piVar1 = (int *)(**(code **)(*param_1 + 0x34))();
    if (piVar1 < local_8) {
      local_8 = piVar1;
    }
    iVar2 = FUN_00982fd1(local_c,local_8);
    if (iVar2 < 0) {
      iVar2 = (**(code **)(*param_1 + 0x38))(iVar2);
    }
  }
  return iVar2;
}

