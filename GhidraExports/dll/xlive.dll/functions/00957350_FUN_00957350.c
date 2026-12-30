// FUN_00957350 at 00957350

void __thiscall FUN_00957350(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *local_c;
  int *local_8;
  
  iVar1 = param_1[0xb];
  if (iVar1 == 0) {
    iVar1 = *param_1;
  }
  local_c = param_1;
  local_8 = param_1;
  FUN_00953124(iVar1,&local_8,&local_c);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_8;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_c;
  }
  return;
}

