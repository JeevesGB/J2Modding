// FUN_005d58e0 at 005d58e0

void FUN_005d58e0(void)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = (int *)(in_EAX + 0xc);
  local_4 = 8;
  do {
    if (*piVar3 != 0) {
      *(undefined4 *)(*piVar3 + 0x14) = 0;
      piVar1 = (int *)(*(int *)(*(int *)(*piVar3 + 4) + 4) + 4 + *piVar3);
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}

