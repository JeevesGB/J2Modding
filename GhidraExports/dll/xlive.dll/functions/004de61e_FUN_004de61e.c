// FUN_004de61e at 004de61e

void __fastcall FUN_004de61e(int param_1)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  uVar4 = 0;
  do {
    piVar3 = (int *)(*(int *)(param_1 + 0x24) + uVar4);
    if (*piVar3 != 0) {
      *piVar3 = 0;
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 4 + uVar4);
      if (iVar2 != 0) {
        FUN_004de3fa(iVar2);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 4 + uVar4) = 0;
      }
      puVar1 = (ushort *)(uVar4 + 8 + *(int *)(param_1 + 0x24));
      puVar1[1] = (ushort)(0 % (ulonglong)(longlong)(int)(uint)*puVar1);
    }
    uVar4 = uVar4 + 0xc;
  } while (uVar4 < 0x4b0);
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 1;
  *(ushort *)(param_1 + 0x40) = *(ushort *)(param_1 + 0x40) & 0xfff0;
  *(short *)(param_1 + 0x44) =
       (short)(0 % (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0x42));
  *(short *)(param_1 + 0x48) =
       (short)(0 % (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0x46));
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return;
}

