// FUN_00986df3 at 00986df3

char * FUN_00986df3(undefined4 param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  switch(param_1) {
  case 0:
    puVar2 = &DAT_00cb182c;
    break;
  case 1:
    puVar2 = &DAT_00cb1820;
    break;
  case 2:
    puVar2 = &DAT_00cb1814;
    break;
  case 3:
    puVar2 = &DAT_00cb1808;
    break;
  case 4:
    puVar2 = &DAT_00cb17fc;
    break;
  case 5:
    puVar2 = &DAT_00cb17f0;
    break;
  case 6:
    puVar2 = &DAT_00cb17e4;
    break;
  case 7:
    puVar2 = &DAT_00cb17d8;
    break;
  default:
    FUN_005d8620(s_d341bus_00ad28e0,&DAT_00c600fd);
    goto LAB_00986e5f;
  }
  uVar1 = FUN_0046f664(puVar2);
  FUN_005d8620(s_d341bus_00ad28e0,uVar1);
LAB_00986e5f:
  return s_d341bus_00ad28e0;
}

