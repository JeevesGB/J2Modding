// FUN_0040bc5f at 0040bc5f

void FUN_0040bc5f(void)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  ulonglong uVar3;
  
  if (*(int *)(in_EAX + 0x30) == 0) {
    return;
  }
  if (*(int *)(in_EAX + 0x50) == *(int *)(in_EAX + 0x4c)) {
    iVar2 = FUN_0040b68c();
    if (iVar2 == 0) {
      if (*(int *)(in_EAX + 0x54) == 0) {
        fVar1 = (float)*(int *)(in_EAX + 0x2c);
        if (*(int *)(in_EAX + 0x2c) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        if (fVar1 + 1.0 < *(float *)(DAT_007a08e8 + 0x468)) {
          if (*(int *)(in_EAX + 0x18) == 0) {
            if (*(int *)(in_EAX + 0x20) != 0) {
              if (*(int *)(in_EAX + 0x28) == 0) {
                FUN_0040bd63(*(int *)(in_EAX + 0x20));
                *(undefined4 *)(in_EAX + 0x24) = 0xffffffff;
                *(undefined4 *)(in_EAX + 0x20) = 0;
              }
              else {
                *(int *)(in_EAX + 0x28) = *(int *)(in_EAX + 0x28) + -1;
              }
            }
          }
          else {
            FUN_0040bd63(*(int *)(in_EAX + 0x18));
            *(undefined4 *)(in_EAX + 0x1c) = 0xffffffff;
            *(undefined4 *)(in_EAX + 0x18) = 0;
          }
        }
      }
      else {
        uVar3 = FUN_006bc496();
        *(int *)(in_EAX + 0x2c) = (int)uVar3;
      }
      *(undefined4 *)(in_EAX + 0x54) = 0;
      return;
    }
    *(undefined4 *)(in_EAX + 0x54) = 1;
    if (*(int *)(in_EAX + 0x20) == 0) {
      return;
    }
    if (*(int *)(in_EAX + 0x28) != 0) {
      *(int *)(in_EAX + 0x28) = *(int *)(in_EAX + 0x28) + -1;
      return;
    }
  }
  else {
    *(undefined4 *)(in_EAX + 0x1c) = 0xffffffff;
    *(undefined4 *)(in_EAX + 0x24) = 0xffffffff;
    *(undefined4 *)(in_EAX + 0x18) = 0;
    *(undefined4 *)(in_EAX + 0x20) = 0;
    FUN_0040b770();
    uVar3 = FUN_006bc496();
    *(int *)(in_EAX + 0x2c) = (int)uVar3;
    if (*(int *)(in_EAX + 0x20) == 0) {
      return;
    }
  }
  *(undefined4 *)(in_EAX + 0x24) = 0xffffffff;
  *(undefined4 *)(in_EAX + 0x20) = 0;
  return;
}

