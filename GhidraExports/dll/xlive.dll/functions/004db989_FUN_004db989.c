// FUN_004db989 at 004db989

undefined4 __fastcall FUN_004db989(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *local_8;
  
  iVar1 = param_1[0x16];
  local_8 = param_1;
  while (iVar1 != 0) {
    FUN_004db4c1(&local_8);
    piVar2 = local_8;
    FUN_004db4ee(local_8);
    (**(code **)(*piVar2 + 4))(0);
    iVar1 = param_1[0x16];
  }
  param_1[0x18] = 0;
  return 0;
}

