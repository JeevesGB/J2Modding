// FUN_004a9a9a at 004a9a9a

void FUN_004a9a9a(void)

{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  
  if (*(int *)(in_EAX + 0x88) != 0) {
    FUN_00402486();
    *(int *)(in_EAX + 0x88) = 0;
  }
  FUN_004a9ebb();
  FUN_004a9e64(in_EAX);
  uVar2 = 0;
  if (*(int *)(in_EAX + 0x5c) - *(int *)(in_EAX + 0x58) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(in_EAX + 0x58) + uVar2 * 4);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_004a9b0c();
        }
        *(undefined4 *)(*(int *)(in_EAX + 0x58) + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(in_EAX + 0x5c) - *(int *)(in_EAX + 0x58) >> 2));
  }
  *(undefined4 *)(in_EAX + 0x5c) = *(undefined4 *)(in_EAX + 0x58);
  FUN_004ac4ce();
  FUN_004aa974();
  return;
}

