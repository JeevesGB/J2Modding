// FUN_008bd433 at 008bd433

undefined4 __fastcall FUN_008bd433(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [6];
  
  if ((*(int *)(param_1 + 0x230) == -0x7feae6e0) &&
     (*(int *)(param_1 + 0x218) != 0 || *(int *)(param_1 + 0x21c) != 0)) {
    local_24 = 0;
    local_20 = 0;
    puVar2 = local_1c;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    FUN_00540bcf(&local_24,0x23,0);
    FUN_0053c2cc(1,*(undefined4 *)(param_1 + 0x218),*(undefined4 *)(param_1 + 0x21c));
  }
  FUN_0097f415();
  (**(code **)(*(int *)(param_1 + 0x10) + 4))();
  return 0;
}

