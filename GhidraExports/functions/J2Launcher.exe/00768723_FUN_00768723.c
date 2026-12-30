// FUN_00768723 at 00768723

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00768723(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  if ((*param_2 & 6) == 0) {
    (*(code *)param_2[4])(*param_2 & 0x400);
    FUN_00768567();
  }
  else {
    local_8 = 0;
    uVar1 = *param_1;
    iVar2 = FUN_00765e7c(uVar1);
    if (0 < iVar2) {
      do {
        FUN_00765e8b(uVar1,local_8);
        (*(code *)param_2[4])(0);
        FUN_00768567();
        local_8 = local_8 + 1;
        iVar2 = FUN_00765e7c(uVar1);
      } while (local_8 < iVar2);
    }
    FUN_00765e5c(uVar1);
    *param_1 = 0;
  }
  return;
}

