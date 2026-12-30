// FUN_006194a0 at 006194a0

undefined4 FUN_006194a0(void)

{
  undefined4 uVar1;
  int *unaff_ESI;
  bool bVar2;
  int *local_4;
  
  FUN_00694c90((int *)&local_4);
  bVar2 = local_4 == DAT_007b3710;
  if (local_4 != (int *)0x0) {
    FUN_0056f130();
  }
  if (bVar2) {
    return 1;
  }
  if (DAT_007b3710 != (int *)0x0) {
    (**(code **)(*DAT_007b3710 + 0x24))();
  }
  FUN_0061f6f0();
  uVar1 = (**(code **)(*unaff_ESI + 0x20))();
  FUN_00694c90((int *)&local_4);
  FUN_00619590();
  if (local_4 != (int *)0x0) {
    FUN_0056f130();
  }
  return uVar1;
}

