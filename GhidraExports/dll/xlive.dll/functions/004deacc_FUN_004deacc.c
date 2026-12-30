// FUN_004deacc at 004deacc

void __thiscall FUN_004deacc(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  FUN_00452299(((uint)*(ushort *)(param_1 + 0x28) * 100) / 100);
  if (((*(int *)(param_1 + 4) == 0) || (*(short *)(param_1 + 0x28) == 0)) ||
     (*(int *)(param_1 + 0x3c) != 0)) {
    *param_2 = 0;
  }
  else {
    puVar1 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x2a) * 0xc + *(int *)(param_1 + 0x24));
    *param_2 = puVar1[1];
    puVar1[1] = 0;
    *puVar1 = 0;
    *(short *)((int)puVar1 + 10) =
         (short)(0 % (ulonglong)(longlong)(int)(uint)*(ushort *)(puVar1 + 2));
    *(short *)(param_1 + 0x2a) = (short)((*(ushort *)(param_1 + 0x2a) + 1) % 100);
    *(short *)(param_1 + 0x44) =
         (short)((ulonglong)(ushort)(*(short *)(param_1 + 0x44) + 1) %
                (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0x42));
    *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + -1;
    FUN_004de960();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return;
}

