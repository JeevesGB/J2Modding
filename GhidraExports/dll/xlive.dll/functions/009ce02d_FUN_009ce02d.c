// FUN_009ce02d at 009ce02d

undefined4 * __fastcall FUN_009ce02d(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_004c8d30;
  iVar1 = FUN_00543191(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_009cdc4b(10);
  }
  param_1[1] = uVar2;
  return param_1;
}

