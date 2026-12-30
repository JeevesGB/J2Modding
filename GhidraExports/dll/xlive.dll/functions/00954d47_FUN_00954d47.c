// FUN_00954d47 at 00954d47

void FUN_00954d47(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00937f8a(param_2,DAT_00ab6104);
  if (*(int *)(iVar1 + 0x20) == 0) {
    FUN_0093e5b3(param_2,&param_2);
    *(int *)(param_2 + 0xc) = *param_3;
    *param_3 = *param_3 + 1;
  }
  else {
    iVar1 = FUN_00954d0b(param_1);
    *param_3 = iVar1;
  }
  return;
}

