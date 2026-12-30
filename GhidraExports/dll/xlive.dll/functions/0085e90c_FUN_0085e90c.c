// FUN_0085e90c at 0085e90c

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0085e90c(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 uVar4;
  undefined **local_68;
  int local_64;
  undefined4 local_60;
  uint auStack_5c [2];
  undefined1 auStack_54 [20];
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4488;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_68;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffff88;
  ExceptionList = &local_c;
  local_64 = param_1 + 200;
  local_68 = LockRef::vftable;
  if (local_64 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xcc);
  }
  EnterCriticalSection(lpCriticalSection);
  local_60 = 1;
  piVar1 = *(int **)(param_1 + 0x38);
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x3c,uVar2);
  }
  if (param_2 != 0) {
    FUN_00845b6b();
    goto LAB_0085eb14;
  }
  auStack_5c[1] = 0;
  FUN_0085d3bd(*(undefined4 *)(*(int *)(param_1 + 0x68) + 0xc),
               *(undefined4 *)(*(int *)(param_1 + 0x68) + 4));
  local_4._0_1_ = 1;
  iVar3 = FUN_0085d1e2(&iStack_40,4,auStack_5c + 1);
  if (-1 < iVar3) {
    if (iStack_40 != 1) {
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_0086256a();
      FUN_00845b6b();
      goto LAB_0085eb14;
    }
    iVar3 = FUN_0085d1e2(auStack_5c,4,auStack_5c + 1);
    if (-1 < iVar3) {
      if (auStack_5c[0] < 0x401) {
        if ((auStack_5c[0] != 0) && (uVar2 = 0, auStack_5c[0] != 0)) {
          do {
            iStack_3c = FUN_00862cee(0x54);
            local_4._0_1_ = 2;
            if (iStack_3c == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_0084a57d();
            }
            local_4._0_1_ = 1;
            FUN_00849e4f(uVar4);
            local_4._0_1_ = 3;
            if (iStack_34 == 0) {
              local_4._0_1_ = 1;
              FUN_00849e76();
              local_4 = (uint)local_4._1_3_ << 8;
              FUN_0086256a();
              FUN_00845b6b();
              goto LAB_0085eb14;
            }
            iVar3 = FUN_0085c91f(*(undefined4 *)(param_1 + 0x5c),auStack_54);
            if (iVar3 < 0) {
              local_4._0_1_ = 1;
              FUN_00849e76();
              local_4 = (uint)local_4._1_3_ << 8;
              FUN_0086256a();
              FUN_00845b6b();
              goto LAB_0085eb14;
            }
            FUN_0085e862(auStack_38);
            local_4._0_1_ = 1;
            FUN_00849e76();
            uVar2 = uVar2 + 1;
          } while (uVar2 < auStack_5c[0]);
        }
        *(undefined4 *)(param_1 + 0x60) = 3;
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_0086256a();
        FUN_00845b6b();
      }
      else {
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_0086256a();
        FUN_00845b6b();
      }
      goto LAB_0085eb14;
    }
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0086256a();
  FUN_00845b6b();
LAB_0085eb14:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

