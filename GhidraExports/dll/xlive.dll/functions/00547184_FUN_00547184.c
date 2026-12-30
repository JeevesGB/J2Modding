// FUN_00547184 at 00547184

void FUN_00547184(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  HANDLE local_24 [6];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = 0;
  do {
    InterlockedIncrement((LONG *)(*(int *)((int)&DAT_00a6f8a8 + uVar3) + 4));
    *(undefined4 *)((int)local_24 + uVar3) =
         *(undefined4 *)(*(int *)((int)&DAT_00a6f8a8 + uVar3) + 0x1c);
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x18);
  InterlockedIncrement((LONG *)(DAT_00a6f8c4 + 4));
  local_c = *(undefined4 *)(DAT_00a6f8c4 + 0x1c);
  InterlockedIncrement((LONG *)(DAT_00a6f8c0 + 4));
  local_8 = *(undefined4 *)(DAT_00a6f8c0 + 0x1c);
  do {
    do {
      iVar1 = FUN_00546fb0();
      iVar2 = FUN_00547137();
    } while (iVar2 != 0);
  } while (iVar1 != 0);
  DAT_00a6f898 = 1;
  ReleaseSemaphore(DAT_00a6f824,0x7fffffff,(LPLONG)0x0);
  ReleaseSemaphore(DAT_00a6f820,0x7fffffff,(LPLONG)0x0);
  ReleaseSemaphore(DAT_00a6f8a0,0x7fffffff,(LPLONG)0x0);
  SetEvent(DAT_00a6f8a4);
  WaitForMultipleObjects(8,local_24,1,10000);
  uVar3 = 0;
  do {
    FUN_00544262();
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x18);
  FUN_00544262();
  FUN_00544262();
  Ordinal_5251(DAT_00a6f824);
  Ordinal_5251(DAT_00a6f820);
  Ordinal_5251(DAT_00a6f89c);
  Ordinal_5251(DAT_00a6f8a0);
  Ordinal_5251(DAT_00a6f8a4);
  return;
}

