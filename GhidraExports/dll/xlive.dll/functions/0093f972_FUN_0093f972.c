// FUN_0093f972 at 0093f972

undefined4 * __fastcall FUN_0093f972(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00459db4;
  iVar2 = FUN_0093f940();
  param_1[1] = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_0093f901();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  param_1[4] = 0;
  param_1[2] = uVar1;
  param_1[3] = 1;
  return param_1;
}

