// FUN_00606d70 at 00606d70

void __fastcall FUN_00606d70(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  bVar6 = DAT_007a0ce8 != 0;
  **(undefined4 **)(in_EAX + 8) = 0;
  if (bVar6) {
    puVar3 = (undefined4 *)FUN_0048030b();
    iVar2 = DAT_007d472c;
    iVar4 = (**(code **)(*(int *)*puVar3 + 0x28))();
    if (DAT_0079d7f0 != iVar4) {
      piVar1 = *(int **)(*(int *)(iVar2 + 0x7a0) + 8);
      DAT_0079d7f0 = iVar4;
      (**(code **)(*piVar1 + 0x104))(piVar1,0,iVar4);
    }
    if (param_1 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8 + param_1);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar2 = *(int *)(in_EAX + 8);
  switch(*(undefined4 *)(iVar2 + 0x14)) {
  case 0:
  case 3:
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x14c))
              (piVar1,4,*(uint *)(*(int *)(in_EAX + 8) + 8) / 3,DAT_007a0dd4,
               *(undefined4 *)(*(int *)(in_EAX + 8) + 0x10));
    break;
  case 1:
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x14c))
              (piVar1,5,*(int *)(iVar2 + 8) + -2,DAT_007a0dd4,*(undefined4 *)(iVar2 + 0x10));
    return;
  case 5:
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x14c))
              (piVar1,2,*(uint *)(*(int *)(in_EAX + 8) + 8) >> 1,DAT_007a0dd4,
               *(undefined4 *)(*(int *)(in_EAX + 8) + 0x10));
    return;
  case 6:
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x14c))
              (piVar1,3,*(int *)(*(int *)(in_EAX + 8) + 8) + -1,DAT_007a0dd4,
               *(undefined4 *)(*(int *)(in_EAX + 8) + 0x10));
    return;
  }
  return;
}

