// FUN_005fd230 at 005fd230

void FUN_005fd230(void)

{
  int *piVar1;
  uint uVar2;
  int local_4;
  
  if (*(int *)(DAT_007af28c + 0x18) != 0) {
    *(undefined4 *)(DAT_007af28c + 0x18) = 0;
  }
  FUN_005d89d0(&local_4);
  FUN_005d53a0(DAT_007d4710);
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
  FUN_005d54c0(10.0);
  return;
}

