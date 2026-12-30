// FUN_004e51d1 at 004e51d1

undefined4 FUN_004e51d1(uint param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 < 0x80000000) && ((param_1 == 0 || (param_2 != (int *)0x0)))) {
    uVar2 = 0;
    if (param_1 != 0) {
      do {
        if ((*param_2 != 0) && (param_2[1] == 0)) goto LAB_004e520e;
        uVar2 = uVar2 + 1;
        param_2 = param_2 + 2;
      } while (uVar2 < param_1);
    }
  }
  else {
LAB_004e520e:
    uVar1 = 0x80070057;
  }
  return uVar1;
}

