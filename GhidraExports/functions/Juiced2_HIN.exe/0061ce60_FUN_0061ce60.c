// FUN_0061ce60 at 0061ce60

undefined4 FUN_0061ce60(void)

{
  int *piVar1;
  int iVar2;
  uint in_EAX;
  int *piVar3;
  uint uVar4;
  int local_4;
  
  if (in_EAX < *(uint *)(DAT_007a0e88 + 0xc)) {
    piVar3 = (int *)(in_EAX * 0x34 + *(int *)(DAT_007a0e88 + 8));
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(DAT_007af28c + 0x44) != 3)) {
      if (iVar2 != *(int *)(DAT_007af28c + 0x20)) {
        *(int *)(DAT_007af28c + 0x20) = iVar2;
      }
      FUN_005d89d0(&local_4);
      if (*(int *)(DAT_007d4710 + 0x10c) != 0) {
        FUN_005ddc30(&local_4);
      }
      if (local_4 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_4 + 8) + 4) + 8 + local_4);
        uVar4 = InterlockedDecrement(piVar1 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      FUN_005d87c0(piVar3 + 1,piVar3 + 9);
      return 1;
    }
  }
  FUN_0061cfc0();
  return 0;
}

