// FUN_0061d140 at 0061d140

undefined4
FUN_0061d140(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,uint *param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    return 3;
  }
  FUN_0061d0bd(param_1);
  switch(param_3) {
  case 0:
    if (*param_7 < 4) {
      return 3;
    }
    if (param_6 == (undefined4 *)0x0) {
      return 3;
    }
    puVar2 = (undefined4 *)FUN_0061d077();
    if (puVar2 == (undefined4 *)0x0) {
      return 4;
    }
    *param_6 = *puVar2;
    goto LAB_0061d1a3;
  case 1:
    if (((*param_1 == 0) || (param_2 == (undefined4 *)0x0)) ||
       (cVar1 = FUN_0061cde7(*param_2), cVar1 == '\0')) {
      return 5;
    }
LAB_0061d1a3:
    uVar3 = 0;
    break;
  case 2:
    uVar3 = FUN_0061cb7a(param_6,*param_7);
    break;
  case 3:
    uVar3 = FUN_0061cbf2(param_5,param_8);
    break;
  case 4:
    uVar3 = FUN_0061cc88(param_5,param_8);
    break;
  case 5:
    uVar3 = FUN_0061ccd5(param_6,*param_7,param_8);
    break;
  default:
    uVar3 = 2;
  }
  return uVar3;
}

