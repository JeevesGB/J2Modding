// FUN_005b6eb0 at 005b6eb0

void FUN_005b6eb0(int param_1,int param_2)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_14 [4];
  int local_10;
  undefined1 local_c [4];
  int local_8;
  
  if (*(int *)(in_EAX + 0x20) != 0) {
    FUN_005f33f0((int)local_c);
    iVar4 = local_8;
    if ((local_8 == 0) ||
       (iVar2 = FUN_0056f040(*(int *)(*(int *)(local_8 + 4) + 4) + 4 + local_8), local_10 = iVar4,
       iVar2 == 0)) {
      local_10 = 0;
    }
    FUN_005b6640(*(int *)(in_EAX + 0x20),(int)local_14,0,param_2);
    if (local_10 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      local_10 = 0;
    }
    if (iVar4 != 0) {
      FUN_0056f130();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_005f33f0((int)local_c);
    if ((local_8 == 0) ||
       (iVar4 = FUN_0056f040(*(int *)(*(int *)(local_8 + 4) + 4) + 4 + local_8), local_10 = local_8,
       iVar4 == 0)) {
      local_10 = 0;
    }
    FUN_005b68f0(*(int *)(param_1 + 4),(int)local_14);
    if (local_10 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      local_10 = 0;
    }
    if (local_8 != 0) {
      FUN_0056f130();
    }
  }
  return;
}

