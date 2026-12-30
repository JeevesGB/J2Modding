// FUN_0061b0b0 at 0061b0b0

int * FUN_0061b0b0(int param_1,int *param_2,void *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  int local_14;
  
  bVar4 = DAT_007a0b9c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_007b3714);
  }
  piVar2 = (int *)FUN_0061f4d0((int *)(param_1 + 0x22c),param_3,param_4);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + iVar1 + 0xc));
  }
  *param_2 = iVar1;
  if (local_14 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(local_14 + 8) + 4) + 8 + local_14);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0040cb25("temp");
  if (bVar4) {
    LeaveCriticalSection(DAT_007b3714);
  }
  return param_2;
}

