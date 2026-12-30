// FUN_00910480 at 00910480

void __fastcall FUN_00910480(int param_1)

{
  int iVar1;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0xc74);
  local_8 = param_1;
  if (iVar1 != 0) {
    FUN_005431b5(iVar1);
    *(int *)(param_1 + 0xc74) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != -1) {
    Ordinal_5251(iVar1);
  }
  *(undefined4 *)(param_1 + 0xc78) = 0;
  FUN_0097fb9e(*(undefined4 *)(param_1 + 0x2c),0,0x10,&local_8,(int *)(param_1 + 0x30));
  FUN_009100a9();
  return;
}

