// FUN_009284d7 at 009284d7

undefined4 __thiscall FUN_009284d7(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)(**(code **)(*param_2 + 8))(param_2);
  puVar1 = (undefined4 *)(param_1 + 0xa4);
  local_24 = *puVar1;
  uStack_20 = *puVar1;
  uStack_1c = *puVar1;
  uStack_18 = *puVar1;
  local_14 = local_24;
  local_10 = uStack_20;
  local_c = uStack_1c;
  local_8 = uStack_18;
  (**(code **)(*piVar2 + 0x1b4))(piVar2,*(undefined4 *)(param_1 + 0x24),&local_24,1);
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(*piVar2 + 0x170))(piVar2,*(int *)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(*piVar2 + 0x15c))(piVar2,*(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*piVar2 + 0x1ac))(piVar2,*(int *)(param_1 + 0x14));
  }
  return 0;
}

