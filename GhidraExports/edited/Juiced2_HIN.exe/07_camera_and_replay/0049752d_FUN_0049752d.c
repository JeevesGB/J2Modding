// FUN_0049752d at 0049752d

void FUN_0049752d(void)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *local_10;
  int *local_c;
  undefined1 local_7;
  byte local_6;
  byte local_5;
  
  uVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x14) -
          *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) >> 2;
  FUN_00499304();
  bVar2 = 0;
  if (uVar3 != 0) {
    uVar1 = 0;
    do {
      bVar2 = bVar2 + 1;
      *(undefined1 *)(uVar1 + DAT_007a7210) = 200;
      uVar1 = (uint)bVar2;
    } while (uVar1 < uVar3);
  }
  FUN_00639400(*(int **)(DAT_007a08e8 + 0x28),(int *)&local_10,"ai",0,2,3);
  (**(code **)*local_10)(&local_c,"aiMetaData_J07.bss",0);
  if (local_c == (int *)0x0) {
    FUN_004320d2();
  }
  else {
    (**(code **)(*local_c + 0x14))(&local_5,1);
    bVar2 = 0;
    if (local_5 != 0) {
      do {
        (**(code **)(*local_c + 0x14))(&local_6,1);
        (**(code **)(*local_c + 0x14))(&local_7,1);
        bVar2 = bVar2 + 1;
        *(undefined1 *)((uint)local_6 + DAT_007a7210) = local_7;
      } while (bVar2 < local_5);
    }
    if (local_c != (int *)0x0) {
      FUN_0056f0d0();
      local_c = (int *)0x0;
    }
  }
  FUN_0040c332((int *)&local_10);
  return;
}

