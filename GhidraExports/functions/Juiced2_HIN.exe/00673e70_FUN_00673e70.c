// FUN_00673e70 at 00673e70

undefined4 FUN_00673e70(undefined4 *param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = DAT_007c8c4c;
  if (DAT_007c8c4c != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(DAT_007c8c4c + 4) + 4) + 8 + DAT_007c8c4c));
  }
  iVar5 = param_3;
  if (param_3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
  }
  FUN_006743b0(iVar5);
  uVar3 = FUN_00673f60(param_1,param_2);
  iVar5 = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
  }
  FUN_006743b0(iVar5);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_3 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return uVar3;
}

