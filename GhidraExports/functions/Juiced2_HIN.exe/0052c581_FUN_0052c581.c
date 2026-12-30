// FUN_0052c581 at 0052c581

void __fastcall FUN_0052c581(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar2 = (int *)FUN_004012fd();
  *(undefined4 *)(*piVar2 + 0x38) = 0;
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  piVar2 = (int *)FUN_004012fd();
  bVar1 = FUN_0063ec50(*piVar2);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  if (CONCAT31(extraout_var,bVar1) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 3;
  }
  else {
    FUN_004012fd();
    iVar3 = FUN_0063edf0();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    *(uint *)(param_1 + 0x14) = 3 - (uint)(iVar3 != 0);
  }
  return;
}

