// FUN_0090c898 at 0090c898

void __thiscall FUN_0090c898(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  (**(code **)(*param_1 + 0x18))(param_2);
  if (param_1[0x55] != 0) {
    local_c = param_2;
    local_8 = (**(code **)(*param_1 + 0xc))(param_2);
    FUN_0090f5b7(0x8000004);
    local_1c = &local_c;
    local_20 = 8;
    FUN_0090c847(param_1 + 0x54);
    iVar1 = 0;
    if (0 < local_14) {
      do {
        FUN_009424db(*(undefined4 *)(*(int *)(local_18 + iVar1 * 4) + 4),local_2c);
        local_24 = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_14);
    }
    RemoveAll();
  }
  return;
}

