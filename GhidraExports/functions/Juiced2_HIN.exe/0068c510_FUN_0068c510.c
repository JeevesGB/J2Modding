// FUN_0068c510 at 0068c510

void FUN_0068c510(int param_1,int param_2)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  if (in_EAX == 0) {
    iVar4 = 0;
  }
  else {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX),0x4000);
    iVar4 = in_EAX;
    if ((*(uint *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX) & 0x40000000) != 0) {
      FUN_0056f130();
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      iVar5 = iVar4;
      if (iVar2 != 0) goto LAB_0068c56f;
    }
  }
  iVar5 = 0;
LAB_0068c56f:
  local_4 = iVar5;
  FUN_00690b70((int *)(in_EAX + 0x850),param_1,&local_4,param_2);
  if (iVar5 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar4 != 0) {
    FUN_0056f130();
  }
  return;
}

