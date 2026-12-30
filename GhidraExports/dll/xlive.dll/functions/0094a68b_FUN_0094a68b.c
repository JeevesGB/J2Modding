// FUN_0094a68b at 0094a68b

undefined4 __thiscall FUN_0094a68b(undefined4 *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  uVar3 = 0;
  if (ABS(param_2 - 3.4028235e+38) < 1.1920929e-07 !=
      (ABS(param_2 - 3.4028235e+38) == 1.1920929e-07)) {
    fVar4 = (float10)FUN_00937087(*param_1);
    param_2 = (float)fVar4;
  }
  if ((param_2 < -96.0) || (6.0 < param_2)) {
    uVar3 = 0x80070057;
  }
  else {
    iVar1 = FUN_0093704b(*param_1);
    if (param_1[2] != 0) {
      if ((iVar1 == 0) && (DAT_00ab61b0 == 0)) {
        iVar2 = FUN_0055efa6();
        iVar1 = -10000;
        if (-0x2711 < iVar2) {
          if (iVar2 < 1) {
            if (-0x2711 < iVar2) {
              iVar1 = iVar2;
            }
          }
          else {
            iVar1 = 0;
          }
        }
      }
      else {
        iVar1 = -10000;
      }
      uVar3 = (**(code **)(*(int *)param_1[2] + 0x3c))((int *)param_1[2],iVar1);
    }
  }
  return uVar3;
}

