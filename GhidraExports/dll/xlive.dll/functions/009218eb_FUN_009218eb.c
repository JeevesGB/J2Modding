// FUN_009218eb at 009218eb

undefined4 FUN_009218eb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  if (DAT_00ab60c0 == 0) {
    uVar1 = 0x8000ffff;
  }
  else if (DAT_00ab60bc == 0) {
    uVar1 = 0x80300030;
  }
  else {
    piVar2 = (int *)FUN_00936e15(0xc);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = (int)&PTR_FUN_00454414;
      piVar2[2] = 0;
      piVar2[1] = 1;
    }
    if (piVar2 == (int *)0x0) {
      uVar1 = 0x8007000e;
    }
    else {
      FUN_0091d388(param_2);
      piVar3 = (int *)FUN_0091d3ca(DAT_00ab60c0);
      uVar1 = (**(code **)(*piVar3 + 0x18))(param_1,piVar2,param_3,param_4);
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return uVar1;
}

