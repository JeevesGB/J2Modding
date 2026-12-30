// FUN_007c1a9c at 007c1a9c

undefined4 FUN_007c1a9c(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)FUN_00763da7(param_1);
  }
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 6) {
      uVar2 = 0;
    }
    else if (*piVar1 == 0x74) {
      uVar2 = 2;
    }
  }
  if (param_2 == (int *)0x0) {
    FUN_00762fb8(piVar1);
  }
  return uVar2;
}

