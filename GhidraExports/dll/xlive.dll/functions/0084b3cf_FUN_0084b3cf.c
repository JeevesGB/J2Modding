// FUN_0084b3cf at 0084b3cf

int __fastcall FUN_0084b3cf(int param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2a9f;
  local_c = ExceptionList;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xffffffe0;
  ExceptionList = &local_c;
  if (param_1 == -0x180) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x184);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  switch(*(undefined4 *)(param_1 + 0x1a0)) {
  case 1:
    pcVar1 = *(code **)(*(int *)(param_1 + 0xc) + 0x24);
    *(undefined4 *)(param_1 + 0x1a0) = 6;
    (*pcVar1)(*(undefined4 *)(param_1 + 0x1a4));
    iVar4 = FUN_0084a9f0(*(undefined4 *)(param_1 + 0x1ac),*(undefined4 *)(param_1 + 0x1a8),
                         *(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x1a4),
                         *(undefined4 *)(param_1 + 0x1e8));
    if (iVar4 < 0) {
      *(undefined4 *)(param_1 + 0x1a0) = 1;
      FUN_00845b6b();
      ExceptionList = local_c;
      return iVar4;
    }
    break;
  case 2:
    cVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x28))();
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0x1a0) = 3;
      iVar4 = FUN_0085b4fe(param_1);
      if (iVar4 < 0) {
        FUN_00845b6b();
        ExceptionList = local_c;
        return iVar4;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1a0) = 1;
      *(undefined4 *)(param_1 + 0x1a4) = 0x8050005a;
    }
    FUN_00845b6b();
    ExceptionList = local_c;
    return 3;
  case 3:
    cVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x28))();
    if (cVar2 != '\0') {
      *(undefined4 *)(param_1 + 0x1a0) = 6;
      iVar4 = (**(code **)(*DAT_00a63f48 + 0x9c))
                        (*(undefined4 *)(param_1 + 0x1ac),*(undefined4 *)(param_1 + 0x1b0),
                         *(undefined4 *)(param_1 + 0x1b4),*(undefined4 *)(param_1 + 0x1b8),
                         *(undefined4 *)(param_1 + 0x1bc));
      if (iVar4 < 0) {
        FUN_00845b6b();
        ExceptionList = local_c;
        return iVar4;
      }
    }
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x1a0) = 5;
    iVar4 = FUN_0084b146(uVar3);
    if (iVar4 < 0) {
      *(undefined4 *)(param_1 + 0x1a0) = 4;
      FUN_00845b6b();
      ExceptionList = local_c;
      return iVar4;
    }
  }
  FUN_00845b6b();
  ExceptionList = local_c;
  return 0;
}

