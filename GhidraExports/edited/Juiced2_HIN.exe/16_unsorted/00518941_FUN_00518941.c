// FUN_00518941 at 00518941

void FUN_00518941(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  void *this;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar5;
  undefined1 local_18 [4];
  undefined4 local_14;
  int local_10;
  int *local_c;
  
  iVar1 = param_1;
  local_14 = 0;
  if (*(int *)(param_1 + 0x874) != 0) {
    if (*(int *)(param_1 + 0x88c) != *(int *)(param_1 + 0x878)) {
      *(int *)(param_1 + 0x878) = *(int *)(param_1 + 0x88c);
      *(undefined4 *)(param_1 + 0x884) = 0;
    }
    piVar2 = (int *)FUN_00516b31(-1);
    if (extraout_EDX != *piVar2) {
      *(undefined4 *)(param_1 + 0x884) = 0;
      puVar3 = (undefined4 *)FUN_00516b31(-1);
      *puVar3 = extraout_EDX_00;
    }
    if (*(int *)(param_1 + 0x890) != *(int *)(param_1 + 0x880)) {
      *(undefined4 *)(param_1 + 0x884) = 0;
      *(int *)(param_1 + 0x880) = *(int *)(param_1 + 0x890);
    }
    if (*(int *)(param_1 + 0x884) == 0) {
      FUN_0051830f((void *)param_1,*(int *)(param_1 + 0x878));
    }
  }
  iVar5 = *(int *)(param_1 + 0x878) * 0x1b0 + param_1;
  local_10 = iVar5;
  FUN_0051802f();
  FUN_00518067();
  FUN_0043363f(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + *(int *)(DAT_007a08e8 + 0x38c),
               *(float *)(iVar5 + 0x10));
  FUN_00518771(param_1);
  param_1 = 0;
  if (0 < *(int *)(iVar1 + 0x880)) {
    piVar2 = (int *)(iVar1 + 0x8a8);
    iVar5 = iVar5 + 0xa8;
    do {
      local_c = piVar2;
      if (*piVar2 != 0) {
        FUN_0051802f();
        FUN_00518067();
        FUN_0043363f(*piVar2,*(float *)(iVar5 + 0x10) * 0.017453292);
      }
      param_1 = param_1 + 1;
      piVar2 = local_c + 1;
      iVar5 = iVar5 + 0x1c;
      local_c = piVar2;
    } while (param_1 < *(int *)(iVar1 + 0x880));
  }
  param_1 = 0;
  iVar5 = local_10 + 0x118;
  while( true ) {
    piVar2 = (int *)FUN_00516b55();
    iVar4 = FUN_00517dd4(piVar2);
    if (iVar4 <= param_1) break;
    piVar2 = (int *)FUN_00516b55();
    piVar2 = FUN_00517e3c(piVar2,param_1);
    iVar4 = piVar2[2];
    FUN_0051802f();
    FUN_00518067();
    FUN_0043363f(iVar4,*(float *)(iVar5 + 0x10) * 0.017453292);
    param_1 = param_1 + 1;
    iVar5 = iVar5 + 0x1c;
  }
  if (*(int *)(iVar1 + 0x874) == 0) {
    FUN_004ced50(this,0);
  }
  FUN_0042a282((int)local_18);
  return;
}

