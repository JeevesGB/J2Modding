// FUN_00676e40 at 00676e40

void FUN_00676e40(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_14;
  int iStack_8;
  int iStack_4;
  
  *(undefined4 *)(param_1 + 0x18) = in_EAX;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x14);
  piVar2 = (int *)FUN_0060e070(*(undefined4 *)(param_2 + 0x14),0x44);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)(param_1 + 0x14)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + iVar1 + 8));
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = *piVar2;
    if (iVar1 != 0) {
      FUN_0056cd30();
    }
  }
  if (param_1 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x30);
    iVar1 = iStack_4 + 8;
    *(undefined4 *)(iStack_8 + 0x100030) = 1;
  }
  else {
    iVar1 = iStack_4 + 0x80020;
  }
  if ((undefined4 *)(iVar1 + iStack_8) != (undefined4 *)0x0) {
    uVar6 = *(undefined4 *)(param_2 + 0x14);
    uVar5 = *(undefined4 *)(param_2 + 0x28);
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
    }
    piVar2 = param_3;
    if (param_3 != (int *)0x0) {
      InterlockedIncrement(param_3 + 1);
    }
    FUN_00676c60((undefined4 *)(iVar1 + iStack_8),piVar2,iVar4,uVar5,uVar6);
  }
  FUN_00676be0();
  FUN_0056e870();
  if ((param_3 != (int *)0x0) && (uVar3 = InterlockedDecrement(param_3 + 1), (uVar3 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*param_3 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

