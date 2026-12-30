// FUN_00684060 at 00684060

void FUN_00684060(void)

{
  int in_EAX;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int local_410;
  int *local_40c;
  int *local_408;
  int local_404 [257];
  
  uVar1 = 0;
  iVar3 = 0;
  do {
    local_404[uVar1] = iVar3;
    uVar1 = uVar1 + 1;
    iVar3 = iVar3 + 0x1010101;
  } while (uVar1 < 0xff);
  local_40c = local_404;
  local_408 = (int *)0x0;
  piVar2 = (int *)FUN_0060d810((int *)&local_40c,0xff,(int *)&DAT_00000004);
  iVar3 = *piVar2;
  if (iVar3 != *(int *)(in_EAX + 0xc10)) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    iVar3 = *(int *)(in_EAX + 0xc10);
    *(int *)(in_EAX + 0xc10) = *piVar2;
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar1 = InterlockedDecrement(piVar2 + 1);
      if ((uVar1 & 0x3fff) == 0) {
        if (0x4000 < (uVar1 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_410 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(local_410 + 4) + 4) + 4 + local_410);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_408 != (int *)0x0) {
    (**(code **)(*local_408 + 4))(local_40c);
  }
  return;
}

