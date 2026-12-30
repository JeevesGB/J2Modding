// FUN_00986e87 at 00986e87

undefined * FUN_00986e87(undefined4 param_1)

{
  undefined4 uVar1;
  char *_Format;
  undefined *puVar2;
  
  switch(param_1) {
  case 0:
    puVar2 = &DAT_00cb18f0;
    break;
  case 1:
    puVar2 = &DAT_00cb18dc;
    break;
  case 2:
    puVar2 = &DAT_00cb18c4;
    break;
  case 3:
    puVar2 = &DAT_00cb18ac;
    break;
  case 4:
    puVar2 = &DAT_00cb1894;
    break;
  case 5:
    puVar2 = &DAT_00cb187c;
    break;
  case 6:
    puVar2 = &DAT_00cb1864;
    break;
  case 7:
    puVar2 = &DAT_00cb184c;
    break;
  default:
    _Format = (char *)FUN_0046f664(&DAT_00cb1838,param_1);
    _sprintf(&DAT_00ad2960,_Format);
    goto LAB_00986ef6;
  }
  uVar1 = FUN_0046f664(puVar2);
  FUN_005d8620(&DAT_00ad2960,uVar1);
LAB_00986ef6:
  return &DAT_00ad2960;
}

