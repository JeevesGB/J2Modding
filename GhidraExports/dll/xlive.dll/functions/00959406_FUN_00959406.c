// FUN_00959406 at 00959406

int __fastcall FUN_00959406(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_8;
  
  param_1[1] = param_1[1] & 0xfffffffe;
  piVar1 = param_1 + 7;
  if (*piVar1 != 0) {
    local_8 = param_1;
    FUN_009203df(*piVar1);
    *piVar1 = 0;
  }
  local_8 = (undefined4 *)0x0;
  iVar2 = FUN_009563a0(&local_8,*param_1,param_1[2]);
  if (-1 < iVar2) {
    iVar2 = FUN_0092167c(local_8,piVar1);
    FUN_00936e40(local_8);
  }
  return iVar2;
}

