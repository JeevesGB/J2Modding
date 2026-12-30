// FUN_00778887 at 00778887

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00778887(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = 0x778892;
  iVar1 = FUN_0077886e(param_1);
  if (iVar1 != 0) {
    local_8 = (*(undefined4 **)(param_1 + 8))[2];
    if (*(code **)(iVar1 + 8) == (code *)0x0) {
      (**(code **)(iVar1 + 0x14))(0,&local_8,**(undefined4 **)(param_1 + 8));
    }
    else {
      uVar2 = (**(code **)(iVar1 + 8))();
      FUN_007676e5(0,&local_8,**(undefined4 **)(param_1 + 8),uVar2);
    }
  }
  return;
}

