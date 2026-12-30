// FUN_00545a60 at 00545a60

void FUN_00545a60(uint param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *param_2 = 0xffffffff;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f828);
  iVar1 = DAT_00a6f840;
  if (DAT_00a6f840 != 0) {
    InterlockedIncrement((LONG *)(DAT_00a6f840 + 4));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f828);
  do {
    if (iVar1 == 0) {
      return;
    }
    if (param_1 < *(uint *)(iVar1 + 0x14)) {
      uVar3 = *(uint *)(iVar1 + 0x14) - param_1;
LAB_00545ac6:
      *(uint *)(iVar1 + 0x14) = uVar3;
      if (uVar3 < *param_2) {
        *param_2 = uVar3;
      }
    }
    else {
      iVar2 = FUN_0054441f(iVar1,&DAT_004047c0,7,0);
      if (iVar2 != 2) {
        uVar3 = *(uint *)(iVar1 + 0xc);
        goto LAB_00545ac6;
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f828);
    iVar1 = *(int *)(iVar1 + 0x20);
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f828);
    FUN_00544262();
  } while( true );
}

