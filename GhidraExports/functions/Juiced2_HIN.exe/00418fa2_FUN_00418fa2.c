// FUN_00418fa2 at 00418fa2

undefined4 FUN_00418fa2(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_004046d7(param_1);
  if (*piVar1 == 0) {
    uVar2 = 0;
  }
  else {
    piVar1 = FUN_004046d7(param_1);
    uVar2 = *(undefined4 *)(*piVar1 + 0x10);
  }
  return uVar2;
}

