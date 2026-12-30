// FUN_0091b9f0 at 0091b9f0

void FUN_0091b9f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
  do {
    iVar1 = DAT_00ab5d50;
    iVar3 = 0;
    while( true ) {
      iVar2 = iVar1;
      if (iVar2 == 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
        return;
      }
      iVar1 = FUN_00919ea4();
      if (iVar1 != 0) break;
      iVar1 = *(int *)(iVar2 + 0x18);
      iVar3 = iVar2;
    }
    iVar1 = *(int *)(iVar2 + 0x18);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x18) = *(int *)(iVar2 + 0x18);
      iVar1 = DAT_00ab5d50;
    }
    DAT_00ab5d50 = iVar1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    FUN_0091b704(1);
  } while( true );
}

