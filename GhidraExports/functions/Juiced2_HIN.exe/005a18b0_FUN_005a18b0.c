// FUN_005a18b0 at 005a18b0

undefined4 FUN_005a18b0(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int local_4;
  
  if (*(int *)(in_EAX + 0x134) != 0) {
    iVar3 = FUN_00480141();
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x2c);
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
    return uVar2;
  }
  return 0;
}

