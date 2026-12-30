// FUN_006160c0 at 006160c0

int FUN_006160c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int local_8;
  int local_4;
  
  if (*(int *)(*param_1 + 0x110) == 0) {
    iVar1 = *in_EAX;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    local_4 = iVar1;
    piVar3 = (int *)FUN_005fe280(&local_4,1,1,0xb,*(undefined4 *)(in_EAX[1] + 8),(int *)0x0);
    iVar2 = *piVar3;
    piVar5 = (int *)(*param_1 + 0x110);
    if (iVar2 != *piVar5) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      iVar2 = *piVar5;
      *piVar5 = *piVar3;
      if (iVar2 != 0) {
        piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar4 = InterlockedDecrement(piVar3 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (local_8 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(local_8 + 4) + 4) + 4 + local_8);
      uVar4 = InterlockedDecrement(piVar3 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (iVar1 != 0) {
      InterlockedDecrement((LONG *)(iVar1 + 4));
    }
  }
  return *param_1 + 0x110;
}

