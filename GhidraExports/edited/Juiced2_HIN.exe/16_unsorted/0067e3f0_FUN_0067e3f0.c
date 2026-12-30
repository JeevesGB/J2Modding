// FUN_0067e3f0 at 0067e3f0

void __fastcall FUN_0067e3f0(int param_1)

{
  int *piVar1;
  int *in_EAX;
  uint uVar2;
  int local_4;
  
  if ((int *)*in_EAX != (int *)0x0) {
    local_4 = param_1;
    if (in_EAX[1] != 0) {
      local_4 = 0;
      (**(code **)(*(int *)*in_EAX + 0x2c))(in_EAX[1],&local_4);
      if (local_4 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_4 + 8) + 4) + 8 + local_4);
        uVar2 = InterlockedDecrement(piVar1 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (in_EAX[2] != 0) {
      local_4 = 0;
      (**(code **)(*(int *)*in_EAX + 0x2c))(in_EAX[2],&local_4);
      if (local_4 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_4 + 8) + 4) + 8 + local_4);
        uVar2 = InterlockedDecrement(piVar1 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (in_EAX[3] != 0) {
      local_4 = 0;
      (**(code **)(*(int *)*in_EAX + 0x2c))(in_EAX[3],&local_4);
      if (local_4 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_4 + 8) + 4) + 8 + local_4);
        uVar2 = InterlockedDecrement(piVar1 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (in_EAX[7] != 0) {
      local_4 = 0;
      (**(code **)(*(int *)*in_EAX + 0x2c))(in_EAX[7],&local_4);
      if (local_4 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_4 + 8) + 4) + 8 + local_4);
        uVar2 = InterlockedDecrement(piVar1 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    FUN_0067e560();
  }
  return;
}

