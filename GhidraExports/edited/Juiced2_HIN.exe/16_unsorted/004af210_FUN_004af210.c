// FUN_004af210 at 004af210

undefined * __fastcall FUN_004af210(undefined4 param_1,char *param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  char *extraout_EDX;
  
  iVar1 = FUN_00570020(param_2);
  FUN_00570060(&DAT_007d6070,extraout_EDX);
  __strlwr(&DAT_007d6070);
  puVar2 = FUN_006b94b0((uint *)&DAT_007d6070,"_rev");
  if (puVar2 != (uint *)0x0) {
    iVar3 = FUN_00570020("_rev");
    (&DAT_007d6070)[iVar1 - iVar3] = 0;
  }
  return &DAT_007d6070;
}

