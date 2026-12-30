// FUN_0054ea50 at 0054ea50

void __thiscall FUN_0054ea50(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 *in_EAX;
  uint uVar3;
  float fVar4;
  
  if (in_EAX == (undefined8 *)0x0) {
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x180) = *in_EAX;
    *(undefined8 *)(param_1 + 0x188) = in_EAX[1];
    *(undefined8 *)(param_1 + 400) = in_EAX[2];
    *(undefined8 *)(param_1 + 0x198) = in_EAX[3];
    *(undefined8 *)(param_1 + 0x1a0) = in_EAX[4];
  }
  if (this == (void *)0x0) {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)this;
    *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)((int)this + 8);
    *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)((int)this + 0x10);
    *(undefined8 *)(param_1 + 0x1c0) = *(undefined8 *)((int)this + 0x18);
    *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)((int)this + 0x20);
  }
  fVar4 = *(float *)(*(int *)(param_1 + 0xd4) + 0x24);
  *(float *)(param_1 + 0x16c) = fVar4;
  if (0.1 <= fVar4) {
    fVar4 = 0.1;
  }
  *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
  *(float *)(param_1 + 0x16c) = fVar4;
  if (*(int *)(param_1 + 0xa8) == 0) {
    if (*(int *)(param_1 + 0xb0) == 0) {
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_0056add0();
      }
      uVar3 = 0;
      if (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2 != 0) {
        do {
          FUN_0056add0();
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2));
      }
      if (*(int *)(param_1 + 0xc0) == 0) {
        uVar3 = 0;
        if (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2 != 0) {
          do {
            FUN_0056add0();
            uVar3 = uVar3 + 1;
          } while (uVar3 < (uint)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2));
        }
        if (((*(int *)(param_1 + 0xc0) == 0) && (*(int *)(param_1 + 0x124) != 2)) &&
           (uVar3 = 0, *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2 != 0)) {
          do {
            iVar2 = *(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4);
            if (iVar2 != 0) {
              if (iVar2 == *(int *)(*(int *)(param_1 + 0x14) + -4)) {
                FUN_0056add0();
              }
              else {
                FUN_0056af00();
              }
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < (uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2));
        }
      }
      goto LAB_0054ec26;
    }
    if (*(int *)(param_1 + 0xb0) == 0) goto LAB_0054ec26;
  }
  FUN_0056add0();
LAB_0054ec26:
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0054ba20();
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    if (((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) & 0xfffffffcU) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x14) + -4), iVar2 != 0)) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_0056bf00(*(float *)(param_1 + 0x16c));
  }
  FUN_00551d70();
  return;
}

