// FUN_008da7e1 at 008da7e1

/* WARNING: Removing unreachable block (ram,0x008da908) */
/* WARNING: Removing unreachable block (ram,0x008da90d) */
/* WARNING: Removing unreachable block (ram,0x008da915) */
/* WARNING: Removing unreachable block (ram,0x008da91b) */
/* WARNING: Removing unreachable block (ram,0x008da924) */
/* WARNING: Removing unreachable block (ram,0x008da92f) */
/* WARNING: Removing unreachable block (ram,0x008da949) */
/* WARNING: Removing unreachable block (ram,0x008da954) */
/* WARNING: Removing unreachable block (ram,0x008da96e) */

void __fastcall FUN_008da7e1(int param_1)

{
  HANDLE hThread;
  int iVar1;
  
  if ((*(short *)(param_1 + 0x67c) == *(short *)(param_1 + 0x144)) &&
     (*(short *)(param_1 + 0x67e) == *(short *)(param_1 + 0x146))) {
    hThread = GetCurrentThread();
    iVar1 = GetThreadPriority(hThread);
    if (iVar1 != 0x7fffffff) {
      SetThreadPriority(hThread,-2);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d436c();
  }
  *(undefined2 *)(param_1 + 0x67c) = 0;
  *(undefined2 *)(param_1 + 0x67e) = 0;
  if (*(int *)(param_1 + 0x688) != 0) {
    FUN_008da1c3();
    *(int *)(param_1 + 0x688) = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0096f929();
}

