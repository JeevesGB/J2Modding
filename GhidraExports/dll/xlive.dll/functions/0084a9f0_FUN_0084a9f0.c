// FUN_0084a9f0 at 0084a9f0

int __thiscall
FUN_0084a9f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 unaff_retaddr;
  undefined **ppuVar3;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 0xc;
  }
  (**(code **)(*DAT_00a63f48 + 0xa0))(iVar1);
  iVar2 = FUN_0085d5b7(unaff_retaddr,param_2,param_3,param_4,param_5);
  if (-1 < iVar2) {
    iVar2 = param_1 + 0x180;
    ppuVar3 = LockRef::vftable;
    if (iVar2 == 0) {
      lpCriticalSection = (LPCRITICAL_SECTION)0x0;
    }
    else {
      lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x184);
    }
    EnterCriticalSection(lpCriticalSection);
    *(undefined4 *)(param_1 + 0x1a0) = 4;
    FUN_00845b6b(iVar1,ppuVar3,iVar2,1);
    iVar2 = 0;
  }
  return iVar2;
}

