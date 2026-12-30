// FUN_004dba8f at 004dba8f

undefined4 __fastcall FUN_004dba8f(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x70) != 0)) &&
     ((*(int *)(param_1 + 0x14) != 0 || (*(int *)(param_1 + 0x18) != 0)))) {
    uVar1 = 1;
  }
  return uVar1;
}

