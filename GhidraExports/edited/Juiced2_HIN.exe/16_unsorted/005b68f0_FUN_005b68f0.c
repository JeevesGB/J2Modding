// FUN_005b68f0 at 005b68f0

void FUN_005b68f0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (*(int *)(*(int *)(param_2 + 4) + 0x20) == 0) {
    FUN_005f33f0((int)local_18);
    if (*(int *)(*(int *)(param_2 + 4) + 0x20) != local_14) {
      local_c = param_2;
      local_8 = 1;
      local_10 = *(int *)(param_2 + 4) + 0x1c;
      FUN_005f2340();
      FUN_005cf860((int)&local_10);
    }
    if (local_14 != 0) {
      FUN_0056f130();
    }
    FUN_005cc900(param_2);
    piVar1 = (int *)(param_1 + 0x118);
    if (*(int *)(param_1 + 0x118) == 0) {
      FUN_005cca70();
    }
    else {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x11c) - *piVar1 >> 2 != 0) {
        do {
          (**(code **)(**(int **)(*piVar1 + uVar2 * 4) + 0xc))(param_2);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)(param_1 + 0x11c) - *piVar1 >> 2));
        FUN_005b64f0();
        return;
      }
    }
    FUN_005b64f0();
  }
  return;
}

