// FUN_006b30c8 at 006b30c8

void __fastcall FUN_006b30c8(void *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_006a8793();
  iVar1 = FUN_006a8aa1(iVar1);
  *(int *)((int)param_1 + 0x18) = iVar1;
  if (iVar1 != 0) {
    FUN_006aa007((undefined4 *)(iVar1 + 0x28));
    _strlen(*(char **)((int)param_1 + 0x14));
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x18) + 0x30);
    while (iVar1 != 0) {
      iVar1 = FUN_006aa01b(*(int *)((int)param_1 + 0x18) + 0x28);
      iVar2 = FUN_006abc23(*(char **)((int)param_1 + 0x14),*(char **)(iVar1 + 4));
      if (iVar2 == 0) {
        FUN_006b2b39(param_1,iVar1);
      }
      FUN_006aa00d(*(int *)((int)param_1 + 0x18) + 0x28);
      iVar1 = *(int *)(*(int *)((int)param_1 + 0x18) + 0x30);
    }
  }
  *(undefined4 *)((int)param_1 + 0x10) = 2;
  return;
}

