// FUN_008d7d0f at 008d7d0f

uint FUN_008d7d0f(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0xffffffff;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  DVar1 = GetTickCount();
  iVar4 = *(int *)(param_1 + 0x38);
  do {
    if (iVar4 == 0) {
LAB_008d7d70:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
      return uVar3;
    }
    FUN_008d7cc4(iVar4,DVar1);
    uVar2 = *(uint *)(iVar4 + 8);
    if (uVar2 <= *(uint *)(iVar4 + 0x10)) {
      uVar3 = 0;
      goto LAB_008d7d70;
    }
    if (uVar2 != 0xffffffff) {
      uVar2 = (uVar2 - *(uint *)(iVar4 + 0x10)) / *(uint *)(iVar4 + 4);
      if (uVar2 < 4) {
        uVar2 = 4;
      }
      if (uVar2 < uVar3) {
        uVar3 = uVar2;
      }
    }
    iVar4 = *(int *)(iVar4 + 0x14);
  } while( true );
}

