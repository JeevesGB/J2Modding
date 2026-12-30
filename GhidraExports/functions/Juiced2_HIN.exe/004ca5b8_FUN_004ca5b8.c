// FUN_004ca5b8 at 004ca5b8

void FUN_004ca5b8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_30;
  int local_18 [4];
  int local_8;
  
  piVar2 = (int *)FUN_004c9916();
  iVar1 = *piVar2;
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  if (iVar1 != 0) {
    FUN_005864c0();
    FUN_00586500(&DAT_00798bc0);
    FUN_00586500(&DAT_00798c38);
    FUN_00586500(&DAT_00798d40);
    FUN_00586550();
    FUN_00586a60(local_18);
    puVar3 = (undefined4 *)FUN_004c9916();
    FUN_00586630((void *)*puVar3,DAT_00798b40,0);
    if (local_8 != 0) {
      FUN_0056f0d0();
    }
    FUN_004cb059();
    if (local_30 != 0) {
      FUN_0056e3b0(local_30);
    }
  }
  return;
}

