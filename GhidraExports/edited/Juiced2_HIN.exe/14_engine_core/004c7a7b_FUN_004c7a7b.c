// FUN_004c7a7b at 004c7a7b

void FUN_004c7a7b(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  for (iVar2 = DAT_007a92a0; iVar2 != DAT_007a92a4; iVar2 = iVar2 + 0x277c) {
    iVar1 = FUN_004c6fea((uint)*(ushort *)(iVar2 + 4));
    if (iVar1 != 0) {
      *(uint *)(iVar2 + 0x70) = (uint)(*(int *)(iVar2 + 8) == 2);
      FUN_004c381a();
    }
  }
  DAT_00798808 = 0;
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

