// FUN_00507f0e at 00507f0e

/* WARNING: Removing unreachable block (ram,0x00508007) */
/* WARNING: Removing unreachable block (ram,0x00507fec) */
/* WARNING: Removing unreachable block (ram,0x0050801e) */

void __fastcall FUN_00507f0e(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_18 [5];
  
  uVar2 = *(uint *)(param_1 + 0x68);
  if (uVar2 < 3) {
    if (uVar2 != 0) {
      do {
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
        iVar1 = FUN_008c0707();
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
        if (iVar1 != 0) {
          FUN_0050775e(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 8),
                       *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),
                       *(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c));
          FUN_00506a7d(1);
        }
      } while (*(int *)(param_1 + 0x68) != 0);
    }
  }
  else {
    while (uVar2 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
      iVar1 = FUN_008c0707();
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
      if (iVar1 != 0) {
        uVar2 = *(uint *)(iVar1 + 0xc);
        iVar1 = 0;
        if (uVar2 != 0) {
          do {
            uVar2 = uVar2 >> 1;
            iVar1 = iVar1 + 1;
          } while (uVar2 != 0);
          if (iVar1 != 0) {
            *(int *)(&stack0xffffffe4 + iVar1 * 4) = *(int *)(&stack0xffffffe4 + iVar1 * 4) + 1;
          }
        }
        FUN_00506a7d(1);
      }
      uVar2 = *(uint *)(param_1 + 0x68);
    }
  }
  FUN_0045228a();
  return;
}

