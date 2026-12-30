// FUN_00862f35 at 00862f35

uint __fastcall FUN_00862f35(int param_1)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  uint uVar3;
  HANDLE pvVar4;
  undefined4 local_1c;
  undefined **local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3482;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffd8;
  ExceptionList = &local_c;
  local_14 = param_1 + 8;
  local_18 = LockRef::vftable;
  if (local_14 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xc);
  }
  EnterCriticalSection(lpCriticalSection);
  local_10 = 1;
  local_4 = 0;
  if (*(int *)(param_1 + 0x8c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(*(int *)(param_1 + 0x8c));
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  local_4 = 0;
  local_10 = 1;
  iVar2 = Ordinal_5262(0);
  if (iVar2 != 2) {
    FUN_00845b6b(uVar1);
    ExceptionList = local_c;
    return 0x8050002c;
  }
  uVar3 = Ordinal_5335(0,10,&local_1c,(undefined4 *)(param_1 + 0x88));
  if (uVar3 == 0) {
    iVar2 = FUN_00862cee(local_1c);
    *(int *)(param_1 + 0x8c) = iVar2;
    if (iVar2 == 0) {
      FUN_00845b6b();
      ExceptionList = local_c;
      return 0x8007000e;
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    pvVar4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    *(HANDLE *)(param_1 + 0x78) = pvVar4;
    uVar1 = Ordinal_5256(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),local_1c,0,
                         (undefined4 *)(param_1 + 0x6c));
    if ((uVar1 != 0x3e5) && (uVar1 != 0)) {
      if (0 < (int)uVar1) {
        uVar1 = uVar1 & 0xffff | 0x80070000;
      }
      FUN_00845b6b();
      ExceptionList = local_c;
      return uVar1;
    }
    FUN_00845b6b();
    ExceptionList = local_c;
    return 0;
  }
  if (0 < (int)uVar3) {
    uVar3 = uVar3 & 0xffff | 0x80070000;
  }
  FUN_00845b6b(uVar1);
  ExceptionList = local_c;
  return uVar3;
}

