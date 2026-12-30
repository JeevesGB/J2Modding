// FUN_00983d03 at 00983d03

undefined4 * __fastcall FUN_00983d03(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x3f;
  puVar1 = param_1;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_004e3677();
  return param_1;
}

