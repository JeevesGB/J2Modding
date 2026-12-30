// FUN_005edfa0 at 005edfa0

void FUN_005edfa0(void)

{
  int iVar1;
  int unaff_ESI;
  int local_10;
  int *local_c;
  int *local_8;
  undefined4 local_4;
  
  iVar1 = DAT_0077549c;
  FUN_00694c90(&local_10);
  if (*(int *)(unaff_ESI + 0x68) != iVar1) {
    local_8 = &local_10;
    local_4 = 1;
    *(int *)(unaff_ESI + 0x68) = iVar1;
    local_c = (int *)(unaff_ESI + 0x68);
    FUN_005ef0f0((int)&local_c);
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  FUN_00694c90(&local_10);
  if (*(int *)(unaff_ESI + 0x70) != 0) {
    local_8 = &local_10;
    local_4 = 1;
    *(int *)(unaff_ESI + 0x70) = 0;
    local_c = (int *)(unaff_ESI + 0x70);
    FUN_005ef0f0((int)&local_c);
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  return;
}

