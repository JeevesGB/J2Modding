// FUN_006aa890 at 006aa890

void __fastcall FUN_006aa890(void *param_1)

{
  int iVar1;
  
  FUN_006aa782(param_1,0x103000);
  if (DAT_00796c70 != (void *)0x0) {
    iVar1 = FUN_006aadf4(DAT_00796c70,(int)param_1);
    if (((iVar1 == -0x2b9) && (DAT_00796c74 != 0)) && (param_1 == *(void **)(DAT_00796c74 + 0x6c)))
    {
      FUN_006ab283(DAT_00796c74);
      return;
    }
  }
  return;
}

