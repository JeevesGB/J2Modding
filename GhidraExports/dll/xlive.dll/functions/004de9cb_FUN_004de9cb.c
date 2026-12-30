// FUN_004de9cb at 004de9cb

undefined4 __thiscall
FUN_004de9cb(undefined4 *param_1,undefined4 param_2,ushort param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 local_c;
  ushort local_8 [2];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  FUN_0044fc25();
  FUN_004de483(*param_1);
  local_c = CONCAT22((short)((ulonglong)(uint)param_3 % (ulonglong)(longlong)(int)(local_c & 0xffff)
                            ),(undefined2)local_c);
  iVar3 = FUN_004de7b3(&local_c,param_2,local_8);
  if (iVar3 == 0) {
    iVar3 = FUN_004db4c1(&local_c);
    if (iVar3 == 0) {
      DVar4 = GetTickCount();
      uVar2 = local_c;
      param_1[0xb] = DVar4;
      iVar3 = (uint)local_8[0] * 0xc;
      if (*(int *)(param_1[9] + iVar3) == 0) {
        *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
      }
      ((int *)(param_1[9] + iVar3))[1] = local_c;
      *(undefined4 *)(iVar3 + param_1[9]) = 1;
      puVar1 = (ushort *)(iVar3 + 8 + param_1[9]);
      local_c = (uint)*puVar1;
      puVar1[1] = (ushort)((ulonglong)(uint)param_3 % (ulonglong)(longlong)(int)local_c);
      FUN_004da9d3(param_5,param_6);
      *(ushort *)(uVar2 + 0x1c) =
           *(ushort *)(uVar2 + 0x1c) ^ (*(ushort *)(uVar2 + 0x1c) ^ (ushort)param_2) & 0xf;
      *(short *)(uVar2 + 0x20) =
           (short)((ulonglong)param_3 % (ulonglong)(longlong)(int)(uint)*(ushort *)(uVar2 + 0x1e));
      FUN_004de20d(param_4);
      FUN_004de960();
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  return 0;
}

