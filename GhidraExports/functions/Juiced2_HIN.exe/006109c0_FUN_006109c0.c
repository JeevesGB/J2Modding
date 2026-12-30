// FUN_006109c0 at 006109c0

void FUN_006109c0(void)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  uint uVar3;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_c = 0;
  local_8 = (int *)0x0;
  piVar2 = FUN_00612020((int *)&local_10,(int *)(in_EAX[3] * in_EAX[2]),
                        (-(uint)(in_EAX[5] != 0) & 0x10) + 0x208,0,&local_c);
  iVar1 = *piVar2;
  if (iVar1 != *in_EAX) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = *in_EAX;
    *in_EAX = *piVar2;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  piVar2 = (int *)*in_EAX;
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement(piVar2 + 1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != (int *)0x0) {
    uVar3 = InterlockedDecrement(local_10 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*local_10 + 0xc))();
      }
      FUN_0056f130();
    }
    local_10 = (int *)0x0;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))(local_c);
  }
  return;
}

