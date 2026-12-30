// FUN_005cdbc0 at 005cdbc0

void FUN_005cdbc0(int *param_1)

{
  int *piVar1;
  int *in_EAX;
  uint uVar2;
  
  piVar1 = (int *)*in_EAX;
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *in_EAX = 0;
  }
  *(short *)(param_1 + 3) = (short)param_1[3] + -1;
  *(short *)(param_1[2] + (uint)*(ushort *)(param_1 + 3) * 2) = (short)((int)in_EAX - *param_1 >> 3)
  ;
  return;
}

