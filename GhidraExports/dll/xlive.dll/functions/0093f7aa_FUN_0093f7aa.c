// FUN_0093f7aa at 0093f7aa

void __fastcall FUN_0093f7aa(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_0093f69c();
  *param_1 = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_0093f6db();
  param_1[1] = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_0093f71a();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  param_1[3] = 0;
  param_1[2] = uVar1;
  param_1[4] = 0;
  iVar2 = FUN_0093f750();
  param_1[5] = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_0093f77d();
  param_1[6] = *(undefined4 *)(iVar2 + 4);
  return;
}

