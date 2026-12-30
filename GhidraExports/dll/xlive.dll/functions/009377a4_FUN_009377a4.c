// FUN_009377a4 at 009377a4

/* WARNING: Removing unreachable block (ram,0x009377f9) */
/* WARNING: Removing unreachable block (ram,0x00937802) */
/* WARNING: Removing unreachable block (ram,0x0093783b) */
/* WARNING: Removing unreachable block (ram,0x00937815) */
/* WARNING: Removing unreachable block (ram,0x00937832) */
/* WARNING: Removing unreachable block (ram,0x00937818) */
/* WARNING: Removing unreachable block (ram,0x00937828) */
/* WARNING: Removing unreachable block (ram,0x0093781b) */
/* WARNING: Removing unreachable block (ram,0x0093781e) */
/* WARNING: Removing unreachable block (ram,0x00937843) */

void __fastcall FUN_009377a4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  if (0 < param_1[2]) {
    iVar1 = 0;
    do {
      if (*(int *)(*(int *)(param_1[1] + iVar2 * 4) + 8) == 0) {
        FUN_009376d7(*(undefined4 *)(*param_1 + iVar1));
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < param_1[2]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  FUN_009374d5();
  return;
}

