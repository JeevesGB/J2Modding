// FUN_00474abf at 00474abf

char * __fastcall FUN_00474abf(undefined4 param_1,uint param_2)

{
  char *_Format;
  undefined *puVar1;
  char local_84 [128];
  
  if (param_2 < 0x14bd) {
    if (param_2 == 0x14bc) {
      param_2 = 0x14bc;
      puVar1 = &DAT_00c60750;
      goto LAB_00474baf;
    }
    if (param_2 == 0xfd7) {
      param_2 = 0xfd7;
      puVar1 = &DAT_00c6076c;
      goto LAB_00474baf;
    }
    if (param_2 == 0xfea) {
      param_2 = 0xfea;
      puVar1 = &DAT_00c60784;
      goto LAB_00474baf;
    }
    if (param_2 == 0x13b8) {
      param_2 = 0x13b8;
      puVar1 = &DAT_00c6079c;
      goto LAB_00474baf;
    }
    if (param_2 == 0x13f8) {
      param_2 = 0x13f8;
      puVar1 = &DAT_00c607b4;
      goto LAB_00474baf;
    }
    if (param_2 == 0x1463) {
      param_2 = 0x1463;
      puVar1 = &DAT_00c607cc;
      goto LAB_00474baf;
    }
    if (param_2 == 0x146f) {
      param_2 = 0x146f;
      puVar1 = &DAT_00c607e8;
      goto LAB_00474baf;
    }
  }
  else {
    if (param_2 == 0x14f5) {
      param_2 = 0x14f5;
      puVar1 = &DAT_00c606d0;
      goto LAB_00474baf;
    }
    if (param_2 == 0x1508) {
      param_2 = 0x1508;
      puVar1 = &DAT_00c606e4;
      goto LAB_00474baf;
    }
    if (param_2 == 0x1550) {
      param_2 = 0x1550;
      puVar1 = &DAT_00c60700;
      goto LAB_00474baf;
    }
    if (param_2 == 0x1560) {
      param_2 = 0x1560;
      puVar1 = &DAT_00c60718;
      goto LAB_00474baf;
    }
    if (param_2 == 0x15e0) {
      param_2 = 0x15e0;
      puVar1 = &DAT_00c6072c;
      goto LAB_00474baf;
    }
  }
  puVar1 = &DAT_00c60740;
LAB_00474baf:
  _Format = (char *)FUN_0046f664(puVar1,param_2);
  _sprintf(local_84,_Format);
  return local_84;
}

