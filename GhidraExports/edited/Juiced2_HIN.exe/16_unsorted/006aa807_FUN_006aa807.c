// FUN_006aa807 at 006aa807

void __fastcall FUN_006aa807(void *param_1)

{
  int iVar1;
  
  if (*(int *)((int)param_1 + 0x18) != 2) {
    FUN_006a9f13((int)param_1,-0x44a);
    return;
  }
  FUN_006aa782(param_1,*(int *)(*(int *)((int)param_1 + 0x2c) + 0x24));
  if (DAT_00796c70 != (void *)0x0) {
    iVar1 = FUN_006aad71(DAT_00796c70,(int)param_1);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_006aa782(param_1,0x2000);
  FUN_006a9f13((int)param_1,-0x449);
  return;
}

